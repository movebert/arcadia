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

struct Attachment {
  // for later.
};

struct Message {
  Message()
      : message_id(0), user_id(0),
        timestamp(std::chrono::floor<std::chrono::milliseconds>(
            std::chrono::system_clock::now())),
        message("") {}
  Message(int m_id, int u_id, std::string u_message,
          date::sys_time<std::chrono::milliseconds> u_timestamp)
      : message_id(m_id), user_id(u_id), message(std::move(u_message)),
        timestamp(u_timestamp) {}

  std::string serialize() const;

  static Message deserialize(const std::string &json_str);

  static std::string serialize_batch(const std::vector<Message> &messages);
  static std::vector<Message> deserialize_batch(const std::string &json_str);

  int message_id;
  int user_id;
  date::sys_time<std::chrono::milliseconds> timestamp;
  std::string message;
  std::vector<Attachment> attachments; // this is for later.
};
