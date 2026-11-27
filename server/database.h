#pragma once

#include "message.h"
#include "user.h"
#include <cstdint>
#include <map>
#include <memory>
#include <pqxx/pqxx>
#include <string>
#include <unordered_map>

class Database {
public:
  Database(std::string data_dir = "./pgdata", std::string db_name = "arcadia",
           std::string db_user = "arcadia_user", int db_port = 5433);
  ~Database();

  Database(const Database &) = delete;
  Database &operator=(const Database &) = delete;

  void load_roles(std::unordered_map<int, Role> &roles,
                  std::unordered_map<std::string, int> &role_to_id,
                  int &role_amount);

  void load_users(std::unordered_map<int, User> &users,
                  std::unordered_map<std::string, int> &username_to_id,
                  int &user_amount);

  void load_rooms(std::unordered_map<int, std::string> &rooms,
                  std::unordered_map<std::string, int> &rooms_to_id,
                  int &room_amount);

  void
  load_messages(std::unordered_map<int, std::map<int, Message>> &room_history,
                int &last_message_id);

  int insert_role(const std::string &name, uint32_t permissions);
  int insert_user(const std::string &username, const std::string &password_hash,
                  int default_role_id);
  void insert_user_role(int user_id, int role_id);
  void delete_user_role(int user_id, int role_id);

  int insert_room(const std::string &name);
  void update_room_name(int room_id, const std::string &new_name);
  void delete_room(int room_id);

  int insert_message(const Message &msg);

private:
  void ensure_postgres_running();
  void ensure_database_exists();
  void ensure_tables_exist();

  std::string data_dir_;
  std::string db_name_;
  std::string db_user_;
  int db_port_;
  bool started_by_us_ = false;
  std::unique_ptr<pqxx::connection> conn_;
};
