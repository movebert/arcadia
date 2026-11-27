#pragma once
#include "date/date.h"
#include "message.h"
#include "user.h"
#include <algorithm>
#include <chrono>
#include <cstddef>
#include <iostream>
#include <map>
#include <sodium.h>
#include <stdexcept>
#include <string>
#include <unordered_map>
#include <vector>

// note for myself later, for debugging which includes arent used so i can
// remove them later, edit .clangd and remove:
/*
 Diagnostics:
  UnusedIncludes: None
 */

class ServerInstance {
public:
  ServerInstance()
      : ip("127.0.0.1"), port(8080), last_message_id(0), message_history(),
        user_amount(0), room_amount(0), role_amount_(0), users(), rooms(),
        rooms_to_id(), room_history() {
    if (sodium_init() < 0) {
      throw std::runtime_error("Failed to initialize libsodium");
    }
    create_room("General");
    create_role("Member", static_cast<uint32_t>(Permission::SendMessages));
    create_role("Moderator", static_cast<uint32_t>(Permission::SendMessages |
                                                   Permission::CreateRooms |
                                                   Permission::RenameRooms |
                                                   Permission::KickUsers));
    create_role("Admin", static_cast<uint32_t>(Permission::All));
  }

  ServerInstance(std::string s_ip, int s_port, int s_message_id,
                 int s_user_amount, int s_room_amount,
                 std::unordered_map<int, std::string> s_rooms,
                 std::unordered_map<std::string, int> s_rooms_to_id,
                 std::unordered_map<int, std::map<int, Message>> s_room_history,
                 std::map<int, Message> s_message_history,
                 std::unordered_map<int, User> s_users)
      : ip(std::move(s_ip)), port(s_port), last_message_id(s_message_id),
        room_amount(s_room_amount), rooms(s_rooms), rooms_to_id(s_rooms_to_id),
        room_history(s_room_history),
        message_history(std::move(s_message_history)),
        user_amount(s_user_amount), users(std::move(s_users)) {
    if (sodium_init() < 0) {
      throw std::runtime_error("Failed to initialize libsodium");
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

  int getPort() { return port; }

  void setPort(int new_port) { port = new_port; }

  int create_room(const std::string &new_room) {
    auto it = rooms_to_id.find(new_room);
    if (it != rooms_to_id.end()) {
      return it->second;
    }
    ++room_amount;
    rooms[room_amount] = new_room;
    rooms_to_id[new_room] = room_amount;
    return room_amount;
  }

  void rename_room(int room_id, std::string new_name) {
    if (rooms.find(room_id) != rooms.end()) {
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
    new_message.message_id = ++last_message_id;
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

  int create_role(const std::string &name, uint32_t permissions) {
    auto it = role_to_id_.find(name);
    if (it != role_to_id_.end()) {
      return it->second;
    }
    ++role_amount_;
    roles[role_amount_] = Role{role_amount_, name, permissions};
    role_to_id_[name] = role_amount_;
    return role_amount_;
  }

  bool assign_role(int user_id, const std::string &role_name) {
    auto u_it = users.find(user_id);
    auto r_it = role_to_id_.find(role_name);
    if (u_it == users.end() || r_it == role_to_id_.end()) {
      return false;
    }
    u_it->second.addRole(r_it->second);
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

    ++user_amount;
    User new_user(user_amount, username, 1, hash_password(password));
    if (user_amount == 1) {
      new_user.addRole(3);
    }
    users[user_amount] = std::move(new_user);
    username_to_id_[username] = user_amount;
    return user_amount;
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
};
