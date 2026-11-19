#pragma once
#include "date/date.h"

#include <algorithm>
#include <chrono>
#include <cstddef>
#include <iostream>
#include <map>
#include <string>
#include <unordered_map>
#include <vector>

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
