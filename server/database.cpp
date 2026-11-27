#include "database.h"
#include <chrono>
#include <cstdlib>
#include <filesystem>
#include <iostream>
#include <stdexcept>

namespace fs = std::filesystem;

Database::Database(std::string data_dir, std::string db_name,
                   std::string db_user, int db_port)
    : data_dir_(std::move(data_dir)), db_name_(std::move(db_name)),
      db_user_(std::move(db_user)), db_port_(db_port) {
  ensure_postgres_running();
  ensure_database_exists();

  std::string conn_str = "dbname=" + db_name_ + " user=" + db_user_ +
                         " host=127.0.0.1 port=" + std::to_string(db_port_);
  conn_ = std::make_unique<pqxx::connection>(conn_str);
  ensure_tables_exist();
}

Database::~Database() {
  conn_.reset();
  if (started_by_us_) {
    std::string stop_cmd =
        "pg_ctl -D \"" + data_dir_ + "\" -m fast stop > /dev/null 2>&1";
    int rc = std::system(stop_cmd.c_str());
    if (rc == 0) {
      std::cout << "[DB] Local PostgreSQL instance stopped cleanly.\n";
    }
  }
}

void Database::ensure_postgres_running() {
  fs::path pg_dir(data_dir_);
  if (!fs::exists(pg_dir) || !fs::exists(pg_dir / "PG_VERSION")) {
    std::cout << "[DB] Initializing new PostgreSQL cluster in " << data_dir_
              << "...\n";
    std::string init_cmd = "initdb -D \"" + data_dir_ + "\" -U " + db_user_ +
                           " --auth=trust -E UTF8 > /dev/null";
    if (std::system(init_cmd.c_str()) != 0) {
      throw std::runtime_error("Failed to run initdb. Ensure postgresql-server "
                               "binaries are in PATH.");
    }
  }

  std::string status_cmd =
      "pg_ctl -D \"" + data_dir_ + "\" status > /dev/null 2>&1";
  if (std::system(status_cmd.c_str()) != 0) {
    std::cout << "[DB] Starting local PostgreSQL daemon on port " << db_port_
              << "...\n";
    std::string log_file = (pg_dir / "postgres.log").string();
    std::string start_cmd = "pg_ctl -D \"" + data_dir_ + "\" -l \"" + log_file +
                            "\" -o \"-p " + std::to_string(db_port_) +
                            " -k /tmp\" -w start > /dev/null";
    if (std::system(start_cmd.c_str()) != 0) {
      throw std::runtime_error("Failed to start PostgreSQL via pg_ctl. Check " +
                               log_file);
    }
    started_by_us_ = true;
  }
}

void Database::ensure_database_exists() {
  std::string maint_conn_str =
      "dbname=postgres user=" + db_user_ +
      " host=127.0.0.1 port=" + std::to_string(db_port_);
  pqxx::connection maint_conn(maint_conn_str);
  pqxx::nontransaction ntx(maint_conn);

  pqxx::result res = ntx.exec_params(
      "SELECT 1 FROM pg_database WHERE datname = $1;", db_name_);
  if (res.empty()) {
    std::cout << "[DB] Creating database '" << db_name_ << "'...\n";
    ntx.exec("CREATE DATABASE " + ntx.quote_name(db_name_) + ";");
  }
}

void Database::ensure_tables_exist() {
  pqxx::work tx(*conn_);

  tx.exec(R"(
    CREATE TABLE IF NOT EXISTS roles (
      role_id SERIAL PRIMARY KEY,
      name TEXT UNIQUE NOT NULL,
      permissions BIGINT NOT NULL
    );
  )");

  tx.exec(R"(
    CREATE TABLE IF NOT EXISTS users (
      user_id SERIAL PRIMARY KEY,
      username TEXT UNIQUE NOT NULL,
      password_hash TEXT NOT NULL
    );
  )");

  tx.exec(R"(
    CREATE TABLE IF NOT EXISTS user_roles (
      user_id INT NOT NULL REFERENCES users(user_id) ON DELETE CASCADE,
      role_id INT NOT NULL REFERENCES roles(role_id) ON DELETE CASCADE,
      PRIMARY KEY (user_id, role_id)
    );
  )");

  tx.exec(R"(
    CREATE TABLE IF NOT EXISTS rooms (
      room_id SERIAL PRIMARY KEY,
      name TEXT UNIQUE NOT NULL
    );
  )");

  tx.exec(R"(
    CREATE TABLE IF NOT EXISTS messages (
      message_id SERIAL PRIMARY KEY,
      user_id INT NOT NULL,
      room_id INT NOT NULL REFERENCES rooms(room_id) ON DELETE CASCADE,
      content TEXT NOT NULL,
      timestamp_ms BIGINT NOT NULL
    );
  )");

  tx.commit();
}

void Database::load_roles(std::unordered_map<int, Role> &roles,
                          std::unordered_map<std::string, int> &role_to_id,
                          int &role_amount) {
  pqxx::read_transaction tx(*conn_);
  pqxx::result res = tx.exec(
      "SELECT role_id, name, permissions FROM roles ORDER BY role_id ASC;");

  for (const auto &row : res) {
    int id = row[0].as<int>();
    std::string name = row[1].as<std::string>();
    uint32_t perms = static_cast<uint32_t>(row[2].as<int64_t>());

    roles[id] = Role{id, name, perms};
    role_to_id[name] = id;
    if (id > role_amount) {
      role_amount = id;
    }
  }
}

void Database::load_users(std::unordered_map<int, User> &users,
                          std::unordered_map<std::string, int> &username_to_id,
                          int &user_amount) {
  pqxx::read_transaction tx(*conn_);
  pqxx::result u_res = tx.exec("SELECT user_id, username, password_hash FROM "
                               "users ORDER BY user_id ASC;");

  for (const auto &row : u_res) {
    int id = row[0].as<int>();
    std::string username = row[1].as<std::string>();
    std::string hash = row[2].as<std::string>();

    users[id] = User(id, username, 1, hash);
    username_to_id[username] = id;
    if (id > user_amount) {
      user_amount = id;
    }
  }

  pqxx::result ur_res = tx.exec("SELECT user_id, role_id FROM user_roles "
                                "ORDER BY user_id ASC, role_id ASC;");
  for (const auto &row : ur_res) {
    int u_id = row[0].as<int>();
    int r_id = row[1].as<int>();
    auto it = users.find(u_id);
    if (it != users.end()) {
      it->second.addRole(r_id);
    }
  }
}

void Database::load_rooms(std::unordered_map<int, std::string> &rooms,
                          std::unordered_map<std::string, int> &rooms_to_id,
                          int &room_amount) {
  pqxx::read_transaction tx(*conn_);
  pqxx::result res =
      tx.exec("SELECT room_id, name FROM rooms ORDER BY room_id ASC;");

  for (const auto &row : res) {
    int id = row[0].as<int>();
    std::string name = row[1].as<std::string>();

    rooms[id] = name;
    rooms_to_id[name] = id;
    if (id > room_amount) {
      room_amount = id;
    }
  }
}

void Database::load_messages(
    std::unordered_map<int, std::map<int, Message>> &room_history,
    int &last_message_id) {
  pqxx::read_transaction tx(*conn_);
  pqxx::result res =
      tx.exec("SELECT message_id, user_id, room_id, content, timestamp_ms "
              "FROM messages ORDER BY message_id ASC;");

  for (const auto &row : res) {
    int m_id = row[0].as<int>();
    int u_id = row[1].as<int>();
    int r_id = row[2].as<int>();
    std::string content = row[3].as<std::string>();
    int64_t raw_ms = row[4].as<int64_t>();

    date::sys_time<std::chrono::milliseconds> ts{
        std::chrono::milliseconds{raw_ms}};
    room_history[r_id][m_id] =
        Message(m_id, u_id, r_id, std::move(content), ts);
    if (m_id > last_message_id) {
      last_message_id = m_id;
    }
  }
}

int Database::insert_role(const std::string &name, uint32_t permissions) {
  pqxx::work tx(*conn_);
  pqxx::result res =
      tx.exec_params("INSERT INTO roles (name, permissions) VALUES ($1, $2) "
                     "ON CONFLICT (name) DO UPDATE SET name = EXCLUDED.name "
                     "RETURNING role_id;",
                     name, static_cast<int64_t>(permissions));
  tx.commit();
  return res[0][0].as<int>();
}

int Database::insert_user(const std::string &username,
                          const std::string &password_hash,
                          int default_role_id) {
  pqxx::work tx(*conn_);
  pqxx::result res = tx.exec_params(
      "INSERT INTO users (username, password_hash) VALUES ($1, $2) "
      "RETURNING user_id;",
      username, password_hash);
  int new_id = res[0][0].as<int>();

  tx.exec_params("INSERT INTO user_roles (user_id, role_id) VALUES ($1, $2) "
                 "ON CONFLICT DO NOTHING;",
                 new_id, default_role_id);
  tx.commit();
  return new_id;
}

void Database::insert_user_role(int user_id, int role_id) {
  pqxx::work tx(*conn_);
  tx.exec_params("INSERT INTO user_roles (user_id, role_id) VALUES ($1, $2) "
                 "ON CONFLICT DO NOTHING;",
                 user_id, role_id);
  tx.commit();
}

void Database::delete_user_role(int user_id, int role_id) {
  pqxx::work tx(*conn_);
  tx.exec_params("DELETE FROM user_roles WHERE user_id = $1 AND role_id = $2;",
                 user_id, role_id);
  tx.commit();
}

int Database::insert_room(const std::string &name) {
  pqxx::work tx(*conn_);
  pqxx::result res =
      tx.exec_params("INSERT INTO rooms (name) VALUES ($1) "
                     "ON CONFLICT (name) DO UPDATE SET name = EXCLUDED.name "
                     "RETURNING room_id;",
                     name);
  tx.commit();
  return res[0][0].as<int>();
}

void Database::update_room_name(int room_id, const std::string &new_name) {
  pqxx::work tx(*conn_);
  tx.exec_params("UPDATE rooms SET name = $1 WHERE room_id = $2;", new_name,
                 room_id);
  tx.commit();
}

void Database::delete_room(int room_id) {
  pqxx::work tx(*conn_);
  tx.exec_params("DELETE FROM rooms WHERE room_id = $1;", room_id);
  tx.commit();
}

int Database::insert_message(const Message &msg) {
  pqxx::work tx(*conn_);
  int64_t raw_ms = msg.timestamp.time_since_epoch().count();
  pqxx::result res = tx.exec_params(
      "INSERT INTO messages (user_id, room_id, content, timestamp_ms) "
      "VALUES ($1, $2, $3, $4) RETURNING message_id;",
      msg.user_id, msg.room_id, msg.message, raw_ms);
  tx.commit();
  return res[0][0].as<int>();
}
