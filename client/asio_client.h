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
  CommandError = 11,
  DeleteRoom = 12,
  CreateRole = 13,
  DeleteRole = 14,
  AssignRole = 15,
  RoleCatalog = 16,
  ServerInfo = 17,
  UploadAttachment = 18,
  RequestAttachment = 19,
  AttachmentData = 20
};

class AsioClient {
public:
  using MessageCallback = std::function<void(const Message &)>;
  using HistoryCallback = std::function<void()>;
  using AuthErrorCallback = std::function<void(const std::string &)>;
  using WelcomeCallback = std::function<void(int user_id)>;
  using RoomListCallback = std::function<void()>;
  using VoidCallback = std::function<void()>;
  using ErrorCallback = std::function<void(const std::string &)>;
  using AttachmentCallback =
      std::function<void(int attachment_id, const std::string &local_path,
                        const std::string &mime_type)>;

  AsioClient(boost::asio::io_context &io, ClientInstance &state,
             std::mutex &state_mutex);

  void connect_to_server(const std::string &host, uint16_t port);
  void authenticate(const std::string &username, const std::string &password,
                    bool is_register);

  void send_message(const std::string &text);
  void join_room(const std::string &room_name);
  void delete_room(int room_id);
  void create_role(const std::string &role_name, uint32_t permissions,  const std::string &color = "#ffffff");
  void delete_role(const std::string &role_name);
  void assign_role(int target_user_id, const std::string &role_name);
  void close();

  void set_on_message(MessageCallback cb) { on_message_cb_ = std::move(cb); }
  void set_on_history(HistoryCallback cb) { on_history_cb_ = std::move(cb); }
  void set_on_auth_error(AuthErrorCallback cb) {
    on_auth_error_cb_ = std::move(cb);
  }
  void set_on_welcome(WelcomeCallback cb) { on_welcome_cb_ = std::move(cb); }
  void set_on_room_list(RoomListCallback cb) {
    on_room_list_cb_ = std::move(cb);
  }
  void set_on_user_list(VoidCallback cb) { on_user_list_cb_ = std::move(cb); }
  void set_on_role_catalog(VoidCallback cb) {
    on_role_catalog_cb_ = std::move(cb);
  }
  void set_on_command_error(ErrorCallback cb) {
    on_command_error_cb_ = std::move(cb);
  }

  const std::string &get_server_name() const { return server_name_; }
  void set_on_server_info(std::function<void(const std::string &)> cb) {
    on_server_info_cb_ = std::move(cb);
  }

  void send_attachment(const std::string &file_path,
                      const std::string &caption = "");
  void request_attachment(int attachment_id);
  void set_on_attachment_ready(AttachmentCallback cb) {
    on_attachment_cb_ = std::move(cb);
  }


private:
  void send_packet(PacketType type, const std::string &payload);
  //need this override for attachments.
  void send_packet(PacketType type, const uint8_t *payload,
                 size_t payload_size);
  AttachmentCallback on_attachment_cb_;

  void read_header();
  void read_payload(uint32_t body_length);
  void do_write();

  std::string server_name_ = "Arcadia";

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
  WelcomeCallback on_welcome_cb_;
  RoomListCallback on_room_list_cb_;
  VoidCallback on_user_list_cb_;
  VoidCallback on_role_catalog_cb_;
  ErrorCallback on_command_error_cb_;
  std::function<void(const std::string &)> on_server_info_cb_;
};
