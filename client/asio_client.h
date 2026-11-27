#pragma once

#include "client.h"
#include "message.h"
#include <boost/asio.hpp>
#include <cstdint>
#include <deque>
#include <functional>
#include <mutex>
#include <string>
#include <vector>

enum class PacketType : uint8_t {
  HistoryBatch = 1,
  SingleMessage = 2,
  Login = 3,
  Welcome = 4,
  UserList = 5,
  Register = 6,
  AuthError = 7,
  JoinRoom = 8,
  RoomList = 9,
  RoleList = 10,
  CommandError = 11
};

class AsioClient {
public:
  using MessageCallback = std::function<void(const Message &)>;
  using HistoryCallback = std::function<void()>;
  using AuthErrorCallback = std::function<void(const std::string &)>;

  AsioClient(boost::asio::io_context &io, ClientInstance &state,
             std::mutex &state_mutex);

  void connect(const std::string &host, uint16_t port,
               const std::string &username, const std::string &password,
               bool is_register);

  void send_message(const std::string &text);
  void join_room(const std::string &room_name);
  void close();

  void set_on_message(MessageCallback cb) { on_message_cb_ = std::move(cb); }
  void set_on_history(HistoryCallback cb) { on_history_cb_ = std::move(cb); }
  void set_on_auth_error(AuthErrorCallback cb) {
    on_auth_error_cb_ = std::move(cb);
  }

private:
  void send_packet(PacketType type, const std::string &payload);
  void read_header();
  void read_payload(uint32_t body_length);
  void do_write();

  boost::asio::io_context &io_;
  boost::asio::ip::tcp::socket socket_;
  ClientInstance &state_;
  std::mutex &state_mutex_;

  int assigned_user_id_ = 0;
  uint32_t incoming_length_ = 0;
  std::vector<uint8_t> payload_buffer_;
  std::deque<std::vector<uint8_t>> write_queue_;

  MessageCallback on_message_cb_;
  HistoryCallback on_history_cb_;
  AuthErrorCallback on_auth_error_cb_;
};
