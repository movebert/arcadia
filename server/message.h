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
#include <boost/json/conversion.hpp>

struct Attachment {
  int attachment_id = 0;
  std::string filename;
  std::string mime_type;
  uint64_t size_bytes = 0;

  bool is_image() const { return mime_type.rfind("image/", 0) == 0; }
  bool is_video() const { return mime_type.rfind("video/", 0) == 0; }
};

void tag_invoke(boost::json::value_from_tag, boost::json::value &jv,
                const Attachment &att);
Attachment tag_invoke(boost::json::value_to_tag<Attachment>,
                      const boost::json::value &jv);

struct Message {
  Message()
      : message_id(0), user_id(0), room_id(1),
        timestamp(std::chrono::floor<std::chrono::milliseconds>(
            std::chrono::system_clock::now())),
        message("") {}

  Message(int m_id, int u_id, int r_id, std::string u_message,
          date::sys_time<std::chrono::milliseconds> u_timestamp)
      : message_id(m_id), user_id(u_id), room_id(r_id), timestamp(u_timestamp),
        message(std::move(u_message)) {}

  std::string serialize() const;

  static Message deserialize(const std::string &json_str);

  static std::string serialize_batch(const std::vector<Message> &messages);
  static std::vector<Message> deserialize_batch(const std::string &json_str);

  int message_id;
  int user_id;
  int room_id;
  date::sys_time<std::chrono::milliseconds> timestamp;
  std::string message;
  std::vector<Attachment> attachments;
};
