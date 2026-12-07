#include "message.h"
#include "date/date.h"
#include <boost/json/src.hpp>
#include <chrono>
#include <cstdint>

/*overloading both the message invoke as well as the attachment invoke to take either message only
or to take messages with images.*/

void tag_invoke(boost::json::value_from_tag, boost::json::value &jv,
                const Attachment &att) {
  jv = {{"attachment_id", att.attachment_id},
        {"filename", att.filename},
        {"mime_type", att.mime_type},
        {"size_bytes", att.size_bytes}};
}

Attachment tag_invoke(boost::json::value_to_tag<Attachment>,
                      const boost::json::value &jv) {
  const auto &obj = jv.as_object();
  Attachment att;
  att.attachment_id = boost::json::value_to<int>(obj.at("attachment_id"));
  att.filename = boost::json::value_to<std::string>(obj.at("filename"));
  att.mime_type = boost::json::value_to<std::string>(obj.at("mime_type"));
  att.size_bytes = boost::json::value_to<uint64_t>(obj.at("size_bytes"));
  return att;
}

void tag_invoke(boost::json::value_from_tag, boost::json::value &jv,
                const Message &msg) {
  jv = {{"message_id", msg.message_id},
        {"user_id", msg.user_id},
        {"room_id", msg.room_id},
        {"timestamp", msg.timestamp.time_since_epoch().count()},
        {"message", msg.message},
        {"attachments", boost::json::value_from(msg.attachments)}};
}

Message tag_invoke(boost::json::value_to_tag<Message>,
                   const boost::json::value &jv) {
  const auto &obj = jv.as_object();

  int m_id = boost::json::value_to<int>(obj.at("message_id"));
  int u_id = boost::json::value_to<int>(obj.at("user_id"));
  int r_id = 1;
  if (obj.contains("room_id")) {
    r_id = boost::json::value_to<int>(obj.at("room_id"));
  }
  int64_t raw_ms = boost::json::value_to<int64_t>(obj.at("timestamp"));
  std::string message_text =
      boost::json::value_to<std::string>(obj.at("message"));

  date::sys_time<std::chrono::milliseconds> ts{
      std::chrono::milliseconds{raw_ms}};

  Message msg(m_id, u_id, r_id, std::move(message_text), ts);
  if (obj.contains("attachments") && obj.at("attachments").is_array()) {
    msg.attachments = boost::json::value_to<std::vector<Attachment>>(
        obj.at("attachments"));
  }
  return msg;
}


std::string Message::serialize() const {
  return boost::json::serialize(boost::json::value_from(*this));
}

Message Message::deserialize(const std::string &json_str) {
  boost::json::value jv = boost::json::parse(json_str);
  return boost::json::value_to<Message>(jv);
}

std::string Message::serialize_batch(const std::vector<Message> &messages) {
  return boost::json::serialize(boost::json::value_from(messages));
}

std::vector<Message> Message::deserialize_batch(const std::string &json_str) {
  boost::json::value jv = boost::json::parse(json_str);
  return boost::json::value_to<std::vector<Message>>(jv);
}
