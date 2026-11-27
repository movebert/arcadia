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
        user_amount(0), users() {
    if (sodium_init() < 0) {
      throw std::runtime_error("Failed to initialize libsodium");
    }
  }

  ServerInstance(std::string s_ip, int s_port, int s_message_id,
                 int s_user_amount, std::map<int, Message> s_message_history,
                 std::unordered_map<int, std::string> s_users)
      : ip(std::move(s_ip)), port(s_port), last_message_id(s_message_id),
        message_history(std::move(s_message_history)),
        user_amount(s_user_amount), users(std::move(s_users)) {
    if (sodium_init() < 0) {
      throw std::runtime_error("Failed to initialize libsodium");
    }
  }

  ~ServerInstance() {
    message_history.clear();
    users.clear();
    user_pwords_.clear();
    username_to_id_.clear();
  }
  std::string getIp() { return ip; }

  void setIp(std::string new_ip) { ip = new_ip; }

  int getPort() { return port; }

  void setPort(int new_port) { port = new_port; }

  Message add_message(Message new_message) {
    new_message.message_id = ++last_message_id;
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

  int add_new_user(const std::string &new_user) {
    ++user_amount;
    users[user_amount] = new_user;
    return user_amount;
  }

  std::unordered_map<int, std::string> get_users() const { return users; }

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
    if (user_pwords_.find(username) != user_pwords_.end()) {
      return -1; // Username already taken
    }

    int new_id = add_new_user(username);
    user_pwords_[username] = hash_password(password);
    username_to_id_[username] = new_id;
    return new_id;
  }

  int login_account(const std::string &username, const std::string &password) {
    auto it = user_pwords_.find(username);
    if (it == user_pwords_.end()) {
      return -1; // Account does not exist
    }

    if (verify_password(it->second, password)) {
      return username_to_id_[username];
    }

    return -1; // Wrong password
  }

private:
  std::string ip;
  int port;
  int last_message_id;
  std::map<int, Message> message_history;
  int user_amount;
  // first integer is message id, second integer is user id
  std::unordered_map<int, std::string> users = {};
  std::unordered_map<std::string, std::string> user_pwords_;
  std::unordered_map<std::string, int> username_to_id_;
};
