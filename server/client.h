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

class ClientInstance {
public:
  // this will be done better so it only draws the first maybe 10 - 20 prior
  // messages and would keep building back if you scrolled upwards.
  void draw_messages() {
    for (const auto it : client_message_history) {
      if (client_users.find(it.second.user_id) != client_users.end()) {
        std::string user_name = client_users[it.second.user_id];
        std::string current_time = date::format("%FT%TZ", it.second.timestamp);
        std::cout << current_time << " | " << user_name << ":"
                  << it.second.message << "\n";
      }
    }
  }
  // this will be reworked when we add picture support and other things.
  // currently this is the best we can do.

private:
  std::map<int, Message> client_message_history;
  std::unordered_map<int, std::string> client_users = {};
};
