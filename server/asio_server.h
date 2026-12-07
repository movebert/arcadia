#pragma once
#include "message.h"
#include "server.h"
#include <algorithm>
#include <atomic>
#include <boost/asio.hpp>
#include <cstdint>
#include <deque>
#include <memory>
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

class AsioServer;

class ClientSession : public std::enable_shared_from_this<ClientSession> {
public:
  ClientSession(boost::asio::ip::tcp::socket socket, AsioServer &server);
  void start();
  void deliver(const std::vector<uint8_t> &packet);
  int get_room_id() const { return current_room_id_.load(); }
  void set_room_id(int room_id) { current_room_id_.store(room_id); }
  std::unordered_map<int, std::string> get_rooms_snapshot();

private:
  void read_header();
  void read_payload(uint32_t body_length);
  void do_write();

  boost::asio::ip::tcp::socket socket_;
  AsioServer &server_;

  int authenticated_user_id_ = -1;
  std::atomic<int> current_room_id_{1};
  uint32_t incoming_length_ = 0;
  std::vector<uint8_t> payload_buffer_;
  std::deque<std::vector<uint8_t>> write_queue_;
};

class AsioServer {
public:
  AsioServer(boost::asio::io_context &io, const std::string &ip, uint16_t port,
             ServerInstance &state);
  void broadcast(const Message &msg);
  void broadcast_user_list();
  void broadcast_room_list();
  void broadcast_role_list();
  void remove_session(const std::shared_ptr<ClientSession> &session);
  std::string get_server_name();
  void set_server_name_admin(const std::string &new_name);
  bool user_has_permission(int user_id, Permission perm);
  bool room_exists(const std::string &room_name);
  int create_role_admin(const std::string &name, uint32_t permissions,
                        const std::string &color = "#ff0000");
  bool assign_role_admin(int user_id, const std::string &role_name);
  void broadcast_role_catalog();
  bool delete_role_admin(const std::string &role_name);
  std::unordered_map<int, Role> get_roles_snapshot();
  int create_room_admin(const std::string &name);
  void rename_room_admin(int room_id, const std::string &new_name);
  void delete_room_admin(int room_id);
  std::unordered_map<int, std::string> get_rooms_snapshot();
  int register_account(const std::string &username,
                       const std::string &password);
  int login_account(const std::string &username, const std::string &password);
  int get_or_create_room(const std::string &room_name);
  std::vector<Message> fetch_initial_history(int room_id, int count = 10);
  Message record_incoming_message(const Message &incoming);
  static std::vector<uint8_t> build_packet(PacketType type,
                                           const std::string &payload);
  Message record_incoming_attachment(const Message &incoming,
                                     const std::string &filename,
                                     const std::string &mime_type,
                                     const uint8_t *file_data,
                                     size_t file_size);
  bool load_attachment_bytes(int attachment_id, Attachment &out_att,
                             std::vector<uint8_t> &out_bytes);
  static std::vector<uint8_t> build_packet(PacketType type,
                                           const uint8_t *payload,
                                           size_t payload_size);

private:
  void do_accept();

  boost::asio::ip::tcp::acceptor acceptor_;
  ServerInstance &state_;
  std::mutex state_mutex_;
  std::vector<std::shared_ptr<ClientSession>> sessions_;
  std::mutex sessions_mutex_;
};
