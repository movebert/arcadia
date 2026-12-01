#pragma once
#include "date/date.h"
#include "message.h"
#include <algorithm>
#include <chrono>
#include <cstddef>
#include <cstdint>
#include <iostream>
#include <map>
#include <string>
#include <unordered_map>
#include <vector>

struct ClientRole {
  int id;
  std::string name;
  uint32_t permissions;
  std::string color = "#ffffff";
};

class ClientInstance {
public:
  void draw_messages() const {
    for (const auto &[id, msg] : client_message_history) {
      std::string user_name = "Unknown User";
      auto user_it = client_users.find(msg.user_id);
      if (user_it != client_users.end()) {
        user_name = user_it->second;
      }

      std::string badge = get_user_badge(msg.user_id);
      auto clean_ts = date::floor<std::chrono::seconds>(msg.timestamp);
      std::string current_time = date::format("%Y-%m-%d %T", clean_ts);
      std::cout << "[" << current_time << "] | " << badge << user_name << ": "
                << msg.message << "\n";
    }
  }

  void set_user_roles(int user_id, std::vector<std::string> roles) {
    client_user_roles_[user_id] = std::move(roles);
  }

  std::string get_user_badge(int user_id) const {
    auto it = client_user_roles_.find(user_id);
    if (it != client_user_roles_.end() && !it->second.empty()) {
      return "[" + it->second.back() + "] ";
    }
    return "";
  }

  void on_history_received(const std::vector<Message> &batch) {
    client_message_history.clear();
    for (const auto &msg : batch) {
      client_message_history[msg.message_id] = msg;
    }
  }

  void on_message_received(const Message &msg) {
    client_message_history[msg.message_id] = msg;
  }

  void set_user(int user_id, const std::string &username) {
    client_users[user_id] = username;
  }

  void set_room(int room_id, const std::string &room_name) {
    client_rooms[room_id] = room_name;
  }

  const std::unordered_map<int, std::string> &get_rooms() const {
    return client_rooms;
  }

  const std::map<int, Message> &get_history() const {
    return client_message_history;
  }

  void set_current_room(int room_id) { current_room_id_ = room_id; }
  int get_current_room_id() const { return current_room_id_; }

  std::string get_current_room_name() const {
    auto it = client_rooms.find(current_room_id_);
    if (it != client_rooms.end()) {
      return it->second;
    }
    return "General";
  }

  void clear_rooms() { client_rooms.clear(); }

  void clear_role_catalog() { server_roles_.clear(); }

  void add_role_to_catalog(int id, const std::string &name, uint32_t perms,
                          const std::string &color = "#ffffff") {
    server_roles_.push_back(ClientRole{id, name, perms, color});
  }

  const std::vector<ClientRole> &get_role_catalog() const {
    return server_roles_;
  }

  std::string get_user_color(int user_id) const {
    auto it = client_user_roles_.find(user_id);
    if (it != client_user_roles_.end() && !it->second.empty()) {
      const std::string &top_role = it->second.back();
      for (const auto &r : server_roles_) {
        if (r.name == top_role) {
          return r.color;
        }
      }
    }
    return "#ffffff";
  }

  void update_users(const std::unordered_map<int, std::string> &updated_users) {
    client_users = updated_users;
  }

  const std::unordered_map<int, std::string> &get_users() const {
    return client_users;
  }

  std::string get_username(int user_id) const {
    auto it = client_users.find(user_id);
    if (it != client_users.end()) {
      return it->second;
    }
    return "Unknown User";
  }

private:
  std::map<int, Message> client_message_history;
  std::unordered_map<int, std::string> client_users = {};
  std::unordered_map<int, std::string> client_rooms = {};
  std::unordered_map<int, std::vector<std::string>> client_user_roles_ = {};
  std::vector<ClientRole> server_roles_;
  int current_room_id_ = 1;
};
