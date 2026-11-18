
#include "date/date.h"
#include "message.h"
#include <algorithm>
#include <chrono>
#include <cstddef>
#include <iostream>
#include <map>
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
      : ip("localhost"), last_message_id(0), message_history(), users() {}
  ServerInstance(std::string s_ip, int s_message_id,
                 std::map<int, Message> s_message_history,
                 std::unordered_map<int, std::string> s_users)
      : ip(s_ip), last_message_id(s_message_id),
        message_history(s_message_history), users(s_users) {}

  ~ServerInstance() {
    message_history.clear();
    users.clear();
  }

  std::string getIp() { return ip; }

  void setIp(std::string new_ip) { ip = new_ip; }

  int getPort() { return port; }

  void setPort(int new_port) { port = new_port; }
  //
  // void send_message(int message_id, Message new_message) {
  //   message_history[message_id] = new_message;
  //   ++last_message_id;
  // }
  //
  Message add_message(Message new_message) {
    ++last_message_id;
    message_history[new_message.message_id] = new_message;
    return new_message;
  }

  Message *find_message(int message_id) {
    auto it = message_history.find(message_id);
    if (it != message_history.end()) {
      return &it->second;
    }
    return nullptr;
  }

  std::vector<Message> get_recent_messages(int count = 10) const {
    std::vector<Message> recent;

    for (auto it = message_history.rbegin();
         it != message_history.rend() && recent.size() < count; ++it) {
      recent.push_back(it->second);
    }
    std::reverse(recent.begin(), recent.end());
    return recent;
  }

  Message *retrieve_current_message() {
    auto message = message_history.find(last_message_id);
    if (message != message_history.end()) {
      return &message->second;
    } else {
      return nullptr;
    }
  }

private:
  std::string ip;
  int port;
  int last_message_id;
  std::map<int, Message> message_history;

  // first integer is message id, second integer is user id
  std::unordered_map<int, std::string> users = {};
  // will become better later
  // std::unordered_map<int, std::string> user_pwords = {};
};

class User {
public:
  User() : user_id(0), username("unknown"), level(0) {}

  User(int u_id, std::string u_name, int u_level)
      : user_id(u_id), username(u_name), level(u_level) {}

  int getId() { return user_id; }

  void setId(int num_id) { user_id = num_id; }

  std::string getUsername() { return username; }

  void setUsername(std::string new_username) { username = new_username; }

  int getLevel() { return level; }

  void setLevel(int new_level) {
    if (level == 1) {
      std::cout << "cannot set level." << "\n";
    } else {
      level = new_level;
    }
  }

private:
  int user_id; // hash to make it easier to store messages.
  std::string username;
  int level; // 1 is admin, 2 is regular user, we can go from here later.
};
