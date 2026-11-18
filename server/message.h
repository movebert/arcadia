
#include "date/date.h"
#include <algorithm>
#include <chrono>
#include <cstddef>
#include <iostream>
#include <map>
#include <string>
#include <unordered_map>
#include <vector>
struct Message {
  Message()
      : message_id(0), user_id(0),
        timestamp(std::chrono::floor<std::chrono::milliseconds>(
            std::chrono::system_clock::now())),
        message("") {}
  Message(int m_id, int u_id, std::string u_message,
          date::sys_time<std::chrono::milliseconds> u_timestamp)
      : message_id(m_id), user_id(u_id), message(u_message),
        timestamp(u_timestamp) {}

  int message_id;
  int user_id;
  date::sys_time<std::chrono::milliseconds> timestamp;
  std::string message;
};
