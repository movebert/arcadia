#pragma once
#include "date/date.h"
#include "message.h"
#include "user.h"
#include <algorithm>
#include <chrono>
#include <cstddef>
#include <database.h>
#include <iostream>
#include <map>
#include <sodium.h>
#include <stdexcept>
#include <string>
#include <unordered_map>
#include <vector>
#include <filesystem>
#include <fstream>

// note for myself later, for debugging which includes arent used so i can
// remove them later, edit .clangd and remove:
/*
 Diagnostics:
  UnusedIncludes: None
 */

class ServerInstance {
public:
  ServerInstance()
      : ip("127.0.0.1"), server_name(), port(8080), last_message_id(0),
        message_history(), user_amount(0), room_amount(0), role_amount_(0),
        users(), rooms(), rooms_to_id(), room_history(), db_() {
    if (sodium_init() < 0) {
      throw std::runtime_error("Failed to initialize libsodium");
    }

    db_.load_roles(roles, role_to_id_, role_amount_);
    db_.load_users(users, username_to_id_, user_amount);
    db_.load_rooms(rooms, rooms_to_id, room_amount);
    db_.load_messages(room_history, last_message_id);
    server_name = db_.get_server_name();

    if (rooms.empty()) {
      create_room("General");
    }
  if (roles.empty()) {
    create_role("Member", static_cast<uint32_t>(Permission::SendMessages),
                "#ffffff");
    create_role("Moderator",
                static_cast<uint32_t>(Permission::SendMessages |
                                      Permission::CreateRooms |
                                      Permission::RenameRooms |
                                      Permission::KickUsers),
                "#ff9d00");
    create_role("Admin", static_cast<uint32_t>(Permission::All), "#ff0000");
  }
  }

  ~ServerInstance() {
    message_history.clear();
    room_history.clear();
    rooms.clear();
    rooms_to_id.clear();
    users.clear();
    username_to_id_.clear();
    roles.clear();
    role_to_id_.clear();
  }
  std::string getIp() { return ip; }

  void setIp(std::string new_ip) { ip = new_ip; }

  std::string getServerName() { return server_name; }

  void setServerName(std::string new_server_name) {
    server_name = std::move(new_server_name);
    db_.set_server_name(server_name);
  }

  int getPort() { return port; }

  void setPort(int new_port) { port = new_port; }

  int create_room(const std::string &new_room) {
    auto it = rooms_to_id.find(new_room);
    if (it != rooms_to_id.end()) {
      return it->second;
    }
    int id = db_.insert_room(new_room);
    if (id > room_amount) {
      room_amount = id;
    }
    rooms[id] = new_room;
    rooms_to_id[new_room] = id;
    return id;
  }

  void rename_room(int room_id, std::string new_name) {
    if (rooms.find(room_id) != rooms.end()) {
      db_.update_room_name(room_id, new_name);
      rooms_to_id.erase(rooms[room_id]);
      rooms[room_id] = new_name;
      rooms_to_id[new_name] = room_id;
    }
  }

  void delete_room(int room_id) {
    if (room_id == 1) {
      return;
    }
    if (rooms.find(room_id) != rooms.end()) {
      db_.delete_room(room_id);
      rooms_to_id.erase(rooms[room_id]);
      rooms.erase(room_id);
      room_history.erase(room_id);
    }
  }

  const std::unordered_map<int, std::string> &get_rooms() const {
    return rooms;
  }

  int get_room_id(const std::string &room_name) const {
    auto it = rooms_to_id.find(room_name);
    if (it != rooms_to_id.end()) {
      return it->second;
    }
    return -1;
  }
  Message add_message(Message new_message) {
    new_message.message_id = db_.insert_message(new_message);
    if (new_message.message_id > last_message_id) {
      last_message_id = new_message.message_id;
    }
    room_history[new_message.room_id][new_message.message_id] = new_message;
    return new_message;
  }

  std::vector<Message> get_recent_messages(int room_id, int count = 10) const {
    std::vector<Message> recent;
    auto room_it = room_history.find(room_id);
    if (room_it == room_history.end()) {
      return recent;
    }

    const auto &hist = room_it->second;
    for (auto it = hist.rbegin();
         it != hist.rend() && recent.size() < static_cast<size_t>(count);
         ++it) {
      recent.push_back(it->second);
    }
    std::reverse(recent.begin(), recent.end());
    return recent;
  }

  Message *find_message(int room_id, int message_id) {
    auto room_it = room_history.find(room_id);
    if (room_it != room_history.end()) {
      auto msg_it = room_it->second.find(message_id);
      if (msg_it != room_it->second.end()) {
        return &msg_it->second;
      }
    }
    return nullptr;
  }

  Message *retrieve_current_message(int room_id) {
    auto room_it = room_history.find(room_id);
    if (room_it != room_history.end() && !room_it->second.empty()) {
      return &room_it->second.rbegin()->second;
    }
    return nullptr;
  }

  Message add_message_with_attachment(Message new_message,
                                      const std::string &filename,
                                      const std::string &mime_type,
                                      const uint8_t *file_data,
                                      size_t file_size) {
    std::filesystem::create_directories("uploads");
    new_message.message_id = db_.insert_message(new_message);
    if (new_message.message_id > last_message_id) {
      last_message_id = new_message.message_id;
    }

    std::string safe_name =
        std::filesystem::path(filename).filename().string();
    if (safe_name.empty()) {
      safe_name = "file.bin";
    }
    std::string storage_path =
        "uploads/" + std::to_string(new_message.message_id) + "_" + safe_name;

    std::ofstream out(storage_path, std::ios::binary);
    if (!out) {
      throw std::runtime_error("Failed to write attachment to disk.");
    }
    out.write(reinterpret_cast<const char *>(file_data),
              static_cast<std::streamsize>(file_size));
    out.close();

    int att_id = db_.insert_attachment(new_message.message_id, safe_name,
                                      mime_type, storage_path, file_size);
    Attachment att{att_id, safe_name, mime_type, file_size};
    new_message.attachments.push_back(std::move(att));

    room_history[new_message.room_id][new_message.message_id] = new_message;
    return new_message;
  }

  bool get_attachment_file(int attachment_id, Attachment &out_att,
                          std::vector<uint8_t> &out_bytes) {
    std::string storage_path;
    if (!db_.get_attachment_info(attachment_id, out_att, storage_path)) {
      return false;
    }
    std::ifstream in(storage_path, std::ios::binary | std::ios::ate);
    if (!in) {
      return false;
    }
    std::streamsize size = in.tellg();
    in.seekg(0, std::ios::beg);
    out_bytes.resize(static_cast<size_t>(size));
    if (size > 0) {
      in.read(reinterpret_cast<char *>(out_bytes.data()), size);
    }
    return true;
  }

  std::unordered_map<int, std::vector<std::string>>
  get_user_role_names() const {
    std::unordered_map<int, std::vector<std::string>> result;
    for (const auto &[u_id, user] : users) {
      std::vector<std::string> names;
      for (int r_id : user.getRoleIds()) {
        auto r_it = roles.find(r_id);
        if (r_it != roles.end()) {
          names.push_back(r_it->second.name);
        }
      }
      result[u_id] = std::move(names);
    }
    return result;
  }

  std::unordered_map<int, std::string> get_users() const {
    std::unordered_map<int, std::string> result;
    for (const auto &[id, user] : users) {
      result[id] = user.getUsername();
    }
    return result;
  }

int create_role(const std::string &name, uint32_t permissions,
                const std::string &color = "#ffffff") {
  auto it = role_to_id_.find(name);
  if (it != role_to_id_.end()) {
    return it->second;
  }
  int id = db_.insert_role(name, permissions, color);
  if (id > role_amount_) {
    role_amount_ = id;
  }
  roles[id] = Role{id, name, permissions, color};
  role_to_id_[name] = id;
  return id;
}


  bool assign_role(int user_id, const std::string &role_name) {
    auto u_it = users.find(user_id);
    auto r_it = role_to_id_.find(role_name);
    if (u_it == users.end() || r_it == role_to_id_.end()) {
      return false;
    }
    db_.insert_user_role(user_id, r_it->second);
    u_it->second.addRole(r_it->second);
    return true;
  }

  bool delete_role(const std::string &role_name) {
    if (role_name == "Member" || role_name == "Admin") {
      return false;
    }
    auto it = role_to_id_.find(role_name);
    if (it == role_to_id_.end()) {
      return false;
    }
    int role_id = it->second;
    for (auto &[u_id, user] : users) {
      user.removeRole(role_id);
    }
    roles.erase(role_id);
    role_to_id_.erase(it);
    db_.delete_role(role_id);
    return true;
  }

  bool user_has_permission(int user_id, Permission perm) const {
    auto u_it = users.find(user_id);
    if (u_it == users.end()) {
      return false;
    }
    return u_it->second.hasPermission(perm, roles);
  }

  const std::unordered_map<int, Role> &get_roles() const { return roles; }

  std::string hash_password(const std::string &plain_password) const {
    char hashed[crypto_pwhash_STRBYTES];

    if (crypto_pwhash_str(hashed, plain_password.c_str(), plain_password.size(),
                          crypto_pwhash_OPSLIMIT_INTERACTIVE,
                          crypto_pwhash_MEMLIMIT_INTERACTIVE) != 0) {
      throw std::runtime_error("Password hashing failed (out of memory)");
    }

    return std::string(hashed);
  }

  bool verify_password(const std::string &stored_hash,
                       const std::string &plain_password) const {
    return crypto_pwhash_str_verify(stored_hash.c_str(), plain_password.c_str(),
                                    plain_password.size()) == 0;
  }

  int register_account(const std::string &username,
                       const std::string &password) {
    if (username_to_id_.find(username) != username_to_id_.end()) {
      return -1;
    }

    std::string hashed = hash_password(password);
    int new_id = db_.insert_user(username, hashed, 1);
    if (new_id > user_amount) {
      user_amount = new_id;
    }

    User new_user(new_id, username, 1, std::move(hashed));
    if (new_id == 1) {
      db_.insert_user_role(new_id, 3);
      new_user.addRole(3);
    }

    users[new_id] = std::move(new_user);
    username_to_id_[username] = new_id;
    return new_id;
  }

  int login_account(const std::string &username, const std::string &password) {
    auto it = username_to_id_.find(username);
    if (it == username_to_id_.end()) {
      return -1;
    }

    int u_id = it->second;
    if (verify_password(users.at(u_id).getPasswordHash(), password)) {
      return u_id;
    }

    return -1;
  }

private:
  std::string ip;
  std::string server_name;
  int port;
  int last_message_id;
  std::map<int, Message> message_history;
  int user_amount;
  int room_amount;
  int role_amount_;
  std::unordered_map<int, User> users = {};
  std::unordered_map<int, std::string> rooms = {};
  std::unordered_map<std::string, int> rooms_to_id = {};
  std::unordered_map<int, std::map<int, Message>> room_history = {};
  std::unordered_map<std::string, int> username_to_id_;
  std::unordered_map<int, Role> roles = {};
  std::unordered_map<std::string, int> role_to_id_ = {};
  Database db_;
};
