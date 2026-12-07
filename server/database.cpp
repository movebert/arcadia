#include "database.h"
#include <chrono>
#include <iostream>
#include <stdexcept>

Database::Database(const std::string &db_path) {
  if (sqlite3_open(db_path.c_str(), &db_) != SQLITE_OK) {
    std::string err = db_ ? sqlite3_errmsg(db_) : "Out of memory";
    if (db_) {
      sqlite3_close(db_);
      db_ = nullptr;
    }
    throw std::runtime_error("Failed to open SQLite database: " + err);
  }
  exec_sql("PRAGMA foreign_keys = ON;");
  exec_sql("PRAGMA journal_mode = WAL;");
  ensure_tables_exist();
  std::cout << "[DB] SQLite connected (" << db_path << ").\n";
}

Database::~Database() {
  if (db_) {
    sqlite3_close(db_);
    db_ = nullptr;
  }
}

void Database::exec_sql(const char *sql) {
  char *err_msg = nullptr;
  if (sqlite3_exec(db_, sql, nullptr, nullptr, &err_msg) != SQLITE_OK) {
    std::string err = err_msg ? err_msg : "Unknown SQLite error";
    sqlite3_free(err_msg);
    throw std::runtime_error("SQLite error: " + err);
  }
}

void Database::ensure_tables_exist() {
  exec_sql("CREATE TABLE IF NOT EXISTS roles ("
           "role_id INTEGER PRIMARY KEY AUTOINCREMENT, "
           "name TEXT UNIQUE NOT NULL, "
           "permissions INTEGER NOT NULL, "
           "color TEXT NOT NULL DEFAULT '#dbdee1');");
  try {
    exec_sql(
        "ALTER TABLE roles ADD COLUMN color TEXT NOT NULL DEFAULT '#ffffff';");
  } catch (const std::exception &e) {
    std::string msg = e.what();
    if (msg.find("duplicate column name") == std::string::npos) {
      throw;
    }
  }
  exec_sql("CREATE TABLE IF NOT EXISTS users ("
           "user_id INTEGER PRIMARY KEY AUTOINCREMENT, "
           "username TEXT UNIQUE NOT NULL, "
           "password_hash TEXT NOT NULL);");
  exec_sql(
      "CREATE TABLE IF NOT EXISTS user_roles ("
      "user_id INTEGER NOT NULL REFERENCES users(user_id) ON DELETE CASCADE, "
      "role_id INTEGER NOT NULL REFERENCES roles(role_id) ON DELETE CASCADE, "
      "PRIMARY KEY (user_id, role_id));");
  exec_sql("CREATE TABLE IF NOT EXISTS rooms ("
           "room_id INTEGER PRIMARY KEY AUTOINCREMENT, "
           "name TEXT UNIQUE NOT NULL);");
  exec_sql(
      "CREATE TABLE IF NOT EXISTS messages ("
      "message_id INTEGER PRIMARY KEY AUTOINCREMENT, "
      "user_id INTEGER NOT NULL, "
      "room_id INTEGER NOT NULL REFERENCES rooms(room_id) ON DELETE CASCADE, "
      "content TEXT NOT NULL, "
      "timestamp_ms INTEGER NOT NULL);");
  exec_sql(
    "CREATE TABLE IF NOT EXISTS attachments ("
    "attachment_id INTEGER PRIMARY KEY AUTOINCREMENT, "
    "message_id INTEGER NOT NULL REFERENCES messages(message_id) ON DELETE CASCADE, "
    "filename TEXT NOT NULL, "
    "mime_type TEXT NOT NULL, "
    "storage_path TEXT NOT NULL, "
    "size_bytes INTEGER NOT NULL);");
  exec_sql("CREATE TABLE IF NOT EXISTS server_settings ("
           "key TEXT PRIMARY KEY, "
           "value TEXT NOT NULL);");
}


void Database::load_roles(std::unordered_map<int, Role> &roles,
                          std::unordered_map<std::string, int> &role_to_id,
                          int &role_amount) {
  const char *sql = "SELECT role_id, name, permissions, color FROM roles "
                    "ORDER BY role_id ASC;";
  sqlite3_stmt *stmt = nullptr;
  if (sqlite3_prepare_v2(db_, sql, -1, &stmt, nullptr) != SQLITE_OK) {
    throw std::runtime_error(sqlite3_errmsg(db_));
  }
  while (sqlite3_step(stmt) == SQLITE_ROW) {
    int id = sqlite3_column_int(stmt, 0);
    const char *raw_name =
        reinterpret_cast<const char *>(sqlite3_column_text(stmt, 1));
    std::string name = raw_name ? raw_name : "";
    uint32_t perms = static_cast<uint32_t>(sqlite3_column_int64(stmt, 2));
    const char *raw_color =
        reinterpret_cast<const char *>(sqlite3_column_text(stmt, 3));
    std::string color = raw_color ? raw_color : "#ffffff";

    roles[id] = Role{id, name, perms, color};
    role_to_id[name] = id;
    if (id > role_amount) {
      role_amount = id;
    }
  }
  sqlite3_finalize(stmt);
}

void Database::load_users(std::unordered_map<int, User> &users,
                          std::unordered_map<std::string, int> &username_to_id,
                          int &user_amount) {
  const char *u_sql = "SELECT user_id, username, password_hash FROM users "
                      "ORDER BY user_id ASC;";
  sqlite3_stmt *stmt = nullptr;
  if (sqlite3_prepare_v2(db_, u_sql, -1, &stmt, nullptr) != SQLITE_OK) {
    throw std::runtime_error(sqlite3_errmsg(db_));
  }
  while (sqlite3_step(stmt) == SQLITE_ROW) {
    int id = sqlite3_column_int(stmt, 0);
    const char *raw_user =
        reinterpret_cast<const char *>(sqlite3_column_text(stmt, 1));
    const char *raw_hash =
        reinterpret_cast<const char *>(sqlite3_column_text(stmt, 2));
    std::string username = raw_user ? raw_user : "";
    std::string hash = raw_hash ? raw_hash : "";
    users[id] = User(id, username, 1, hash);
    username_to_id[username] = id;
    if (id > user_amount) {
      user_amount = id;
    }
  }
  sqlite3_finalize(stmt);

  const char *ur_sql = "SELECT user_id, role_id FROM user_roles "
                       "ORDER BY user_id ASC, role_id ASC;";
  if (sqlite3_prepare_v2(db_, ur_sql, -1, &stmt, nullptr) != SQLITE_OK) {
    throw std::runtime_error(sqlite3_errmsg(db_));
  }
  while (sqlite3_step(stmt) == SQLITE_ROW) {
    int u_id = sqlite3_column_int(stmt, 0);
    int r_id = sqlite3_column_int(stmt, 1);
    auto it = users.find(u_id);
    if (it != users.end()) {
      it->second.addRole(r_id);
    }
  }
  sqlite3_finalize(stmt);
}

void Database::load_rooms(std::unordered_map<int, std::string> &rooms,
                          std::unordered_map<std::string, int> &rooms_to_id,
                          int &room_amount) {
  const char *sql = "SELECT room_id, name FROM rooms ORDER BY room_id ASC;";
  sqlite3_stmt *stmt = nullptr;
  if (sqlite3_prepare_v2(db_, sql, -1, &stmt, nullptr) != SQLITE_OK) {
    throw std::runtime_error(sqlite3_errmsg(db_));
  }
  while (sqlite3_step(stmt) == SQLITE_ROW) {
    int id = sqlite3_column_int(stmt, 0);
    const char *raw_name =
        reinterpret_cast<const char *>(sqlite3_column_text(stmt, 1));
    std::string name = raw_name ? raw_name : "";
    rooms[id] = name;
    rooms_to_id[name] = id;
    if (id > room_amount) {
      room_amount = id;
    }
  }
  sqlite3_finalize(stmt);
}

void Database::load_messages(
    std::unordered_map<int, std::map<int, Message>> &room_history,
    int &last_message_id) {
  const char *sql =
      "SELECT message_id, user_id, room_id, content, timestamp_ms "
      "FROM messages ORDER BY message_id ASC;";
  sqlite3_stmt *stmt = nullptr;
  if (sqlite3_prepare_v2(db_, sql, -1, &stmt, nullptr) != SQLITE_OK) {
    throw std::runtime_error(sqlite3_errmsg(db_));
  }
  while (sqlite3_step(stmt) == SQLITE_ROW) {
    int m_id = sqlite3_column_int(stmt, 0);
    int u_id = sqlite3_column_int(stmt, 1);
    int r_id = sqlite3_column_int(stmt, 2);
    const char *raw_content =
        reinterpret_cast<const char *>(sqlite3_column_text(stmt, 3));
    std::string content = raw_content ? raw_content : "";
    int64_t raw_ms = sqlite3_column_int64(stmt, 4);
    date::sys_time<std::chrono::milliseconds> ts{
        std::chrono::milliseconds{raw_ms}};
    room_history[r_id][m_id] =
        Message(m_id, u_id, r_id, std::move(content), ts);
    if (m_id > last_message_id) {
      last_message_id = m_id;
    }
  }
  sqlite3_finalize(stmt);
    const char *att_sql =
      "SELECT a.attachment_id, a.message_id, m.room_id, a.filename, "
      "a.mime_type, a.size_bytes "
      "FROM attachments a "
      "JOIN messages m ON a.message_id = m.message_id "
      "ORDER BY a.attachment_id ASC;";
  if (sqlite3_prepare_v2(db_, att_sql, -1, &stmt, nullptr) != SQLITE_OK) {
    throw std::runtime_error(sqlite3_errmsg(db_));
  }
  while (sqlite3_step(stmt) == SQLITE_ROW) {
    Attachment att;
    att.attachment_id = sqlite3_column_int(stmt, 0);
    int m_id = sqlite3_column_int(stmt, 1);
    int r_id = sqlite3_column_int(stmt, 2);
    const char *raw_fn =
        reinterpret_cast<const char *>(sqlite3_column_text(stmt, 3));
    const char *raw_mime =
        reinterpret_cast<const char *>(sqlite3_column_text(stmt, 4));
    att.filename = raw_fn ? raw_fn : "";
    att.mime_type = raw_mime ? raw_mime : "application/octet-stream";
    att.size_bytes = static_cast<uint64_t>(sqlite3_column_int64(stmt, 5));

    auto r_it = room_history.find(r_id);
    if (r_it != room_history.end()) {
      auto m_it = r_it->second.find(m_id);
      if (m_it != r_it->second.end()) {
        m_it->second.attachments.push_back(std::move(att));
      }
    }
  }
  sqlite3_finalize(stmt);
}

int Database::insert_role(const std::string &name, uint32_t permissions,
                          const std::string &color) {
  const char *sql =
      "INSERT INTO roles (name, permissions, color) VALUES (?, ?, ?) "
      "ON CONFLICT(name) DO UPDATE SET color = excluded.color "
      "RETURNING role_id;";
  sqlite3_stmt *stmt = nullptr;
  if (sqlite3_prepare_v2(db_, sql, -1, &stmt, nullptr) != SQLITE_OK) {
    throw std::runtime_error(sqlite3_errmsg(db_));
  }
  sqlite3_bind_text(stmt, 1, name.c_str(), -1, SQLITE_TRANSIENT);
  sqlite3_bind_int64(stmt, 2, static_cast<int64_t>(permissions));
  sqlite3_bind_text(stmt, 3, color.c_str(), -1, SQLITE_TRANSIENT);
  int role_id = -1;
  if (sqlite3_step(stmt) == SQLITE_ROW) {
    role_id = sqlite3_column_int(stmt, 0);
  }
  sqlite3_finalize(stmt);
  return role_id;
}

void Database::delete_role(int role_id) {
  const char *sql = "DELETE FROM roles WHERE role_id = ?;";
  sqlite3_stmt *stmt = nullptr;
  if (sqlite3_prepare_v2(db_, sql, -1, &stmt, nullptr) != SQLITE_OK) {
    throw std::runtime_error(sqlite3_errmsg(db_));
  }
  sqlite3_bind_int(stmt, 1, role_id);
  if (sqlite3_step(stmt) != SQLITE_DONE) {
    std::string err = sqlite3_errmsg(db_);
    sqlite3_finalize(stmt);
    throw std::runtime_error("Failed to delete role: " + err);
  }
  sqlite3_finalize(stmt);
}

int Database::insert_user(const std::string &username,
                          const std::string &password_hash,
                          int default_role_id) {
  const char *sql = "INSERT INTO users (username, password_hash) VALUES (?, ?) "
                    "RETURNING user_id;";
  sqlite3_stmt *stmt = nullptr;
  if (sqlite3_prepare_v2(db_, sql, -1, &stmt, nullptr) != SQLITE_OK) {
    throw std::runtime_error(sqlite3_errmsg(db_));
  }
  sqlite3_bind_text(stmt, 1, username.c_str(), -1, SQLITE_TRANSIENT);
  sqlite3_bind_text(stmt, 2, password_hash.c_str(), -1, SQLITE_TRANSIENT);
  int new_id = -1;
  if (sqlite3_step(stmt) == SQLITE_ROW) {
    new_id = sqlite3_column_int(stmt, 0);
  }
  sqlite3_finalize(stmt);
  if (new_id > 0) {
    insert_user_role(new_id, default_role_id);
  }
  return new_id;
}

void Database::insert_user_role(int user_id, int role_id) {
  const char *sql =
      "INSERT OR IGNORE INTO user_roles (user_id, role_id) VALUES (?, ?);";
  sqlite3_stmt *stmt = nullptr;
  if (sqlite3_prepare_v2(db_, sql, -1, &stmt, nullptr) != SQLITE_OK) {
    throw std::runtime_error(sqlite3_errmsg(db_));
  }
  sqlite3_bind_int(stmt, 1, user_id);
  sqlite3_bind_int(stmt, 2, role_id);
  if (sqlite3_step(stmt) != SQLITE_DONE) {
    std::string err = sqlite3_errmsg(db_);
    sqlite3_finalize(stmt);
    throw std::runtime_error("Failed to insert user role: " + err);
  }
  sqlite3_finalize(stmt);
}

void Database::delete_user_role(int user_id, int role_id) {
  const char *sql = "DELETE FROM user_roles WHERE user_id = ? AND role_id = ?;";
  sqlite3_stmt *stmt = nullptr;
  if (sqlite3_prepare_v2(db_, sql, -1, &stmt, nullptr) != SQLITE_OK) {
    throw std::runtime_error(sqlite3_errmsg(db_));
  }
  sqlite3_bind_int(stmt, 1, user_id);
  sqlite3_bind_int(stmt, 2, role_id);
  if (sqlite3_step(stmt) != SQLITE_DONE) {
    std::string err = sqlite3_errmsg(db_);
    sqlite3_finalize(stmt);
    throw std::runtime_error("Failed to delete user role: " + err);
  }
  sqlite3_finalize(stmt);
}

int Database::insert_room(const std::string &name) {
  const char *sql = "INSERT INTO rooms (name) VALUES (?) "
                    "ON CONFLICT(name) DO UPDATE SET name = excluded.name "
                    "RETURNING room_id;";
  sqlite3_stmt *stmt = nullptr;
  if (sqlite3_prepare_v2(db_, sql, -1, &stmt, nullptr) != SQLITE_OK) {
    throw std::runtime_error(sqlite3_errmsg(db_));
  }
  sqlite3_bind_text(stmt, 1, name.c_str(), -1, SQLITE_TRANSIENT);
  int room_id = -1;
  if (sqlite3_step(stmt) == SQLITE_ROW) {
    room_id = sqlite3_column_int(stmt, 0);
  }
  sqlite3_finalize(stmt);
  return room_id;
}

void Database::update_room_name(int room_id, const std::string &new_name) {
  const char *sql = "UPDATE rooms SET name = ? WHERE room_id = ?;";
  sqlite3_stmt *stmt = nullptr;
  if (sqlite3_prepare_v2(db_, sql, -1, &stmt, nullptr) != SQLITE_OK) {
    throw std::runtime_error(sqlite3_errmsg(db_));
  }
  sqlite3_bind_text(stmt, 1, new_name.c_str(), -1, SQLITE_TRANSIENT);
  sqlite3_bind_int(stmt, 2, room_id);
  if (sqlite3_step(stmt) != SQLITE_DONE) {
    std::string err = sqlite3_errmsg(db_);
    sqlite3_finalize(stmt);
    throw std::runtime_error("Failed to update room name: " + err);
  }
  sqlite3_finalize(stmt);
}

void Database::delete_room(int room_id) {
  const char *sql = "DELETE FROM rooms WHERE room_id = ?;";
  sqlite3_stmt *stmt = nullptr;
  if (sqlite3_prepare_v2(db_, sql, -1, &stmt, nullptr) != SQLITE_OK) {
    throw std::runtime_error(sqlite3_errmsg(db_));
  }
  sqlite3_bind_int(stmt, 1, room_id);
  if (sqlite3_step(stmt) != SQLITE_DONE) {
    std::string err = sqlite3_errmsg(db_);
    sqlite3_finalize(stmt);
    throw std::runtime_error("Failed to delete room: " + err);
  }
  sqlite3_finalize(stmt);
}

int Database::insert_message(const Message &msg) {
  const char *sql =
      "INSERT INTO messages (user_id, room_id, content, timestamp_ms) "
      "VALUES (?, ?, ?, ?) RETURNING message_id;";
  sqlite3_stmt *stmt = nullptr;
  if (sqlite3_prepare_v2(db_, sql, -1, &stmt, nullptr) != SQLITE_OK) {
    throw std::runtime_error(sqlite3_errmsg(db_));
  }
  int64_t raw_ms = msg.timestamp.time_since_epoch().count();
  sqlite3_bind_int(stmt, 1, msg.user_id);
  sqlite3_bind_int(stmt, 2, msg.room_id);
  sqlite3_bind_text(stmt, 3, msg.message.c_str(), -1, SQLITE_TRANSIENT);
  sqlite3_bind_int64(stmt, 4, raw_ms);
  int msg_id = -1;
  if (sqlite3_step(stmt) == SQLITE_ROW) {
    msg_id = sqlite3_column_int(stmt, 0);
  }
  sqlite3_finalize(stmt);
  return msg_id;
}

int Database::insert_attachment(int message_id, const std::string &filename,
                                const std::string &mime_type,
                                const std::string &storage_path,
                                uint64_t size_bytes) {
  const char *sql =
      "INSERT INTO attachments (message_id, filename, mime_type, "
      "storage_path, size_bytes) VALUES (?, ?, ?, ?, ?) "
      "RETURNING attachment_id;";
  sqlite3_stmt *stmt = nullptr;
  if (sqlite3_prepare_v2(db_, sql, -1, &stmt, nullptr) != SQLITE_OK) {
    throw std::runtime_error(sqlite3_errmsg(db_));
  }
  sqlite3_bind_int(stmt, 1, message_id);
  sqlite3_bind_text(stmt, 2, filename.c_str(), -1, SQLITE_TRANSIENT);
  sqlite3_bind_text(stmt, 3, mime_type.c_str(), -1, SQLITE_TRANSIENT);
  sqlite3_bind_text(stmt, 4, storage_path.c_str(), -1, SQLITE_TRANSIENT);
  sqlite3_bind_int64(stmt, 5, static_cast<int64_t>(size_bytes));
  int att_id = -1;
  if (sqlite3_step(stmt) == SQLITE_ROW) {
    att_id = sqlite3_column_int(stmt, 0);
  }
  sqlite3_finalize(stmt);
  return att_id;
}

bool Database::get_attachment_info(int attachment_id, Attachment &out_att,
                                   std::string &out_storage_path) {
  const char *sql =
      "SELECT attachment_id, filename, mime_type, storage_path, size_bytes "
      "FROM attachments WHERE attachment_id = ?;";
  sqlite3_stmt *stmt = nullptr;
  if (sqlite3_prepare_v2(db_, sql, -1, &stmt, nullptr) != SQLITE_OK) {
    throw std::runtime_error(sqlite3_errmsg(db_));
  }
  sqlite3_bind_int(stmt, 1, attachment_id);
  bool found = false;
  if (sqlite3_step(stmt) == SQLITE_ROW) {
    out_att.attachment_id = sqlite3_column_int(stmt, 0);
    const char *raw_fn =
        reinterpret_cast<const char *>(sqlite3_column_text(stmt, 1));
    const char *raw_mime =
        reinterpret_cast<const char *>(sqlite3_column_text(stmt, 2));
    const char *raw_path =
        reinterpret_cast<const char *>(sqlite3_column_text(stmt, 3));
    out_att.filename = raw_fn ? raw_fn : "";
    out_att.mime_type = raw_mime ? raw_mime : "application/octet-stream";
    out_storage_path = raw_path ? raw_path : "";
    out_att.size_bytes = static_cast<uint64_t>(sqlite3_column_int64(stmt, 4));
    found = true;
  }
  sqlite3_finalize(stmt);
  return found;
}

void Database::set_server_name(const std::string &server_name) {
  const char *sql =
      "INSERT INTO server_settings (key, value) VALUES ('server_name', ?) "
      "ON CONFLICT(key) DO UPDATE SET value = excluded.value;";
  sqlite3_stmt *stmt = nullptr;
  if (sqlite3_prepare_v2(db_, sql, -1, &stmt, nullptr) != SQLITE_OK) {
    throw std::runtime_error(sqlite3_errmsg(db_));
  }
  sqlite3_bind_text(stmt, 1, server_name.c_str(), -1, SQLITE_TRANSIENT);
  sqlite3_step(stmt);
  sqlite3_finalize(stmt);
}

std::string Database::get_server_name() {
  const char *sql =
      "SELECT value FROM server_settings WHERE key = 'server_name';";
  sqlite3_stmt *stmt = nullptr;
  if (sqlite3_prepare_v2(db_, sql, -1, &stmt, nullptr) != SQLITE_OK) {
    throw std::runtime_error(sqlite3_errmsg(db_));
  }
  std::string result = "";
  if (sqlite3_step(stmt) == SQLITE_ROW) {
    const char *raw_val =
        reinterpret_cast<const char *>(sqlite3_column_text(stmt, 0));
    if (raw_val) {
      result = raw_val;
    }
  }
  sqlite3_finalize(stmt);
  return result;
}
