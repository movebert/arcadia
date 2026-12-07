#pragma once

#include "message.h"
#include "user.h"
#include <cstdint>
#include <map>
#include <sqlite3.h>
#include <string>
#include <unordered_map>

class Database {
public:
  explicit Database(const std::string &db_path = "arcadia.db");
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

  int insert_role(const std::string &name, uint32_t permissions,
                  const std::string &color = "#ffffff");
  void delete_role(int role_id);
  int insert_user(const std::string &username, const std::string &password_hash,
                  int default_role_id);
  void insert_user_role(int user_id, int role_id);
  void delete_user_role(int user_id, int role_id);

  int insert_room(const std::string &name);
  void update_room_name(int room_id, const std::string &new_name);
  void delete_room(int room_id);

  int insert_message(const Message &msg);

  int insert_attachment(int message_id, const std::string &filename,
                  const std::string &mime_type,
                  const std::string &storage_path, uint64_t size_bytes);
  bool get_attachment_info(int attachment_id, Attachment &out_att,
                  std::string &out_storage_path);
            
  void set_server_name(const std::string &server_name);
  std::string get_server_name();

private:
  void exec_sql(const char *sql);
  void ensure_tables_exist();

  sqlite3 *db_ = nullptr;
};
