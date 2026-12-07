#include "asio_server.h"
#include "shared_asio.h"
#include <boost/json.hpp>
#include <cstring>
#include <iostream>

using boost::asio::ip::tcp;
namespace json = boost::json;

ClientSession::ClientSession(tcp::socket socket, AsioServer &server)
    : socket_(std::move(socket)), server_(server) {}

void ClientSession::start() { read_header(); }

void ClientSession::deliver(const std::vector<uint8_t> &packet) {
  auto self = shared_from_this();
  boost::asio::post(socket_.get_executor(), [this, self, packet]() {
    bool write_in_progress = !write_queue_.empty();
    write_queue_.push_back(packet);
    if (!write_in_progress) {
      do_write();
    }
  });
}

void ClientSession::do_write() {
  auto self = shared_from_this();
  boost::asio::async_write(
      socket_, boost::asio::buffer(write_queue_.front()),
      [this, self](boost::system::error_code ec, std::size_t) {
        if (!ec) {
          write_queue_.pop_front();
          if (!write_queue_.empty()) {
            do_write();
          }
        } else {
          server_.remove_session(self);
        }
      });
}

void ClientSession::read_header() {
  auto self = shared_from_this();
  boost::asio::async_read(
      socket_, boost::asio::buffer(&incoming_length_, sizeof(incoming_length_)),
      [this, self](boost::system::error_code ec, std::size_t) {
        if (!ec) {
          uint32_t body_length = net_to_host32(incoming_length_);
          if (body_length < 2 || body_length > 256 * 1024 * 1024) {
            std::cerr
                << "[WARNING] Invalid packet size received. Dropping client.\n";
            server_.remove_session(self);
            return;
          }
          read_payload(body_length);
        } else {
          std::cout << "[INFO] Client disconnected.\n";
          server_.remove_session(self);
        }
      });
}

void ClientSession::read_payload(uint32_t body_length) {
  payload_buffer_.resize(body_length);
  auto self = shared_from_this();

  boost::asio::async_read(
      socket_, boost::asio::buffer(payload_buffer_.data(), body_length),
      [this, self, body_length](boost::system::error_code ec, std::size_t) {
        if (!ec) {
          try {
            uint8_t raw_type = payload_buffer_.front();
            PacketType type = static_cast<PacketType>(raw_type);
            if (body_length > 1024 * 1024 &&
                type != PacketType::UploadAttachment) {
              std::cerr << "[WARNING] Oversized non-attachment packet.\n";
              server_.remove_session(self);
              return;
            }
            std::string data_str(
                reinterpret_cast<const char *>(payload_buffer_.data() + 1),
                payload_buffer_.size() - 1);

            if (type == PacketType::Register || type == PacketType::Login) {
              auto obj = json::parse(data_str).as_object();
              std::string username =
                  json::value_to<std::string>(obj.at("username"));
              std::string password =
                  json::value_to<std::string>(obj.at("password"));

              int user_id = -1;
              if (type == PacketType::Register) {
                user_id = server_.register_account(username, password);
              } else {
                user_id = server_.login_account(username, password);
              }

              if (user_id == -1) {
                std::string err_msg = "Invalid username or password.";
                if (type == PacketType::Register) {
                  err_msg = "Username already taken.";
                }
                deliver(
                    AsioServer::build_packet(PacketType::AuthError, err_msg));
              } else {
                authenticated_user_id_ = user_id;
                current_room_id_ = 1;
                std::cout << "[INFO] User '" << username
                          << "' authenticated with ID " << user_id << "\n";
                json::object welcome_obj;
                welcome_obj["user_id"] = user_id;
                welcome_obj["server_name"] = server_.get_server_name();
                deliver(AsioServer::build_packet(PacketType::Welcome,
                                                 json::serialize(welcome_obj)));

                server_.broadcast_user_list();
                server_.broadcast_room_list();
                server_.broadcast_role_list();
                server_.broadcast_role_catalog();

                std::vector<Message> recent =
                    server_.fetch_initial_history(current_room_id_.load(), 10);
                deliver(
                    AsioServer::build_packet(PacketType::HistoryBatch,
                                             Message::serialize_batch(recent)));
              }
            } else if (type == PacketType::JoinRoom) {
              if (authenticated_user_id_ <= 0) {
                read_header();
                return;
              }

              if (!server_.room_exists(data_str) &&
                  !server_.user_has_permission(authenticated_user_id_,
                                               Permission::CreateRooms)) {
                deliver(AsioServer::build_packet(
                    PacketType::CommandError,
                    "Permission denied: You cannot create new rooms."));
                read_header();
                return;
              }

              int new_room_id = server_.get_or_create_room(data_str);
              current_room_id_.store(new_room_id);

              std::cout << "[INFO] User " << authenticated_user_id_
                        << " joined room '" << data_str << "' (#" << new_room_id
                        << ")\n";

              server_.broadcast_room_list();
              deliver(AsioServer::build_packet(PacketType::JoinRoom,
                                               std::to_string(new_room_id)));

              std::vector<Message> recent =
                  server_.fetch_initial_history(current_room_id_.load(), 10);
              deliver(AsioServer::build_packet(
                  PacketType::HistoryBatch, Message::serialize_batch(recent)));
            } else if (type == PacketType::DeleteRoom) {
              if (authenticated_user_id_ <= 0 ||
                  !server_.user_has_permission(authenticated_user_id_,
                                               Permission::CreateRooms)) {
                deliver(AsioServer::build_packet(
                    PacketType::CommandError,
                    "Permission denied: You cannot delete rooms."));
                read_header();
                return;
              }
              int room_id = std::stoi(data_str);
              if (room_id <= 1) {
                deliver(AsioServer::build_packet(
                    PacketType::CommandError,
                    "Cannot delete the default General room."));
                read_header();
                return;
              }
              server_.delete_room_admin(room_id);
            } else if (type == PacketType::CreateRole) {
              if (authenticated_user_id_ <= 0 ||
                  !server_.user_has_permission(authenticated_user_id_,
                                               Permission::ManageRoles)) {
                deliver(AsioServer::build_packet(
                    PacketType::CommandError,
                    "Permission denied: You cannot create roles."));
                read_header();
                return;
              }
              auto obj = json::parse(data_str).as_object();
              std::string name = json::value_to<std::string>(obj.at("name"));
              uint32_t perms =
                  static_cast<uint32_t>(obj.at("permissions").as_int64());
              std::string color =
                  obj.contains("color")
                      ? json::value_to<std::string>(obj.at("color"))
                      : "#ffffff";
              server_.create_role_admin(name, perms, color);
              server_.broadcast_role_catalog();
            } else if (type == PacketType::DeleteRole) {
              if (authenticated_user_id_ <= 0 ||
                  !server_.user_has_permission(authenticated_user_id_,
                                               Permission::ManageRoles)) {
                deliver(AsioServer::build_packet(
                    PacketType::CommandError,
                    "Permission denied: You cannot delete roles."));
                read_header();
                return;
              }
              if (!server_.delete_role_admin(data_str)) {
                deliver(AsioServer::build_packet(
                    PacketType::CommandError,
                    "Cannot delete built-in or unknown role."));
              }
            } else if (type == PacketType::AssignRole) {
              if (authenticated_user_id_ <= 0 ||
                  !server_.user_has_permission(authenticated_user_id_,
                                               Permission::ManageRoles)) {
                deliver(AsioServer::build_packet(
                    PacketType::CommandError,
                    "Permission denied: You cannot assign roles."));
                read_header();
                return;
              }
              auto obj = json::parse(data_str).as_object();
              int target_id = static_cast<int>(obj.at("user_id").as_int64());
              std::string role_name =
                  json::value_to<std::string>(obj.at("role_name"));
              if (!server_.assign_role_admin(target_id, role_name)) {
                deliver(AsioServer::build_packet(
                    PacketType::CommandError,
                    "Failed to assign role: Invalid user or role."));
              }
            } else if (type == PacketType::SingleMessage) {
              if (authenticated_user_id_ <= 0) {
                read_header();
                return;
              }

              if (!server_.user_has_permission(authenticated_user_id_,
                                               Permission::SendMessages)) {
                deliver(AsioServer::build_packet(
                    PacketType::CommandError,
                    "Permission denied: You cannot send messages."));
                read_header();
                return;
              }

              Message incoming = Message::deserialize(data_str);

              incoming.user_id = authenticated_user_id_;
              incoming.room_id = current_room_id_;
              Message saved = server_.record_incoming_message(incoming);

              auto clean_ts =
                  date::floor<std::chrono::seconds>(saved.timestamp);
              std::string time_str = date::format("%Y-%m-%d %T", clean_ts);

              std::cout << "[MSG #" << saved.message_id << "] [" << time_str
                        << "] User " << saved.user_id << ": " << saved.message
                        << "\n";

              server_.broadcast(saved);
            } else if (type == PacketType::UploadAttachment) {
              if (authenticated_user_id_ <= 0 ||
                  !server_.user_has_permission(authenticated_user_id_,
                                               Permission::SendMessages)) {
                deliver(AsioServer::build_packet(
                    PacketType::CommandError,
                    "Permission denied: You cannot upload attachments."));
                read_header();
                return;
              }

              const uint8_t *raw_ptr = payload_buffer_.data() + 1;
              size_t raw_len = payload_buffer_.size() - 1;
              if (raw_len < 4) {
                read_header();
                return;
              }
              uint32_t net_meta_len = 0;
              std::memcpy(&net_meta_len, raw_ptr, 4);
              uint32_t meta_len = net_to_host32(net_meta_len);
              if (4 + meta_len > raw_len) {
                read_header();
                return;
              }

              std::string meta_str(
                  reinterpret_cast<const char *>(raw_ptr + 4), meta_len);
              auto obj = json::parse(meta_str).as_object();
              std::string caption =
                  obj.contains("caption")
                      ? json::value_to<std::string>(obj.at("caption"))
                      : "";
              std::string filename =
                  json::value_to<std::string>(obj.at("filename"));
              std::string mime_type =
                  json::value_to<std::string>(obj.at("mime_type"));

              const uint8_t *file_ptr = raw_ptr + 4 + meta_len;
              size_t file_size = raw_len - (4 + meta_len);

              auto now = std::chrono::floor<std::chrono::milliseconds>(
                  std::chrono::system_clock::now());
              Message draft(0, authenticated_user_id_, current_room_id_.load(),
                            caption, now);
              Message saved = server_.record_incoming_attachment(
                  draft, filename, mime_type, file_ptr, file_size);

              std::cout << "[ATTACH #" << saved.attachments.front().attachment_id
                        << "] User " << saved.user_id << " uploaded '"
                        << filename << "' (" << file_size << " bytes)\n";

              server_.broadcast(saved);
            } else if (type == PacketType::RequestAttachment) {
              if (authenticated_user_id_ <= 0) {
                read_header();
                return;
              }
              int att_id = std::stoi(data_str);
              Attachment att;
              std::vector<uint8_t> file_bytes;
              if (server_.load_attachment_bytes(att_id, att, file_bytes)) {
                json::object meta;
                meta["attachment_id"] = att.attachment_id;
                meta["filename"] = att.filename;
                meta["mime_type"] = att.mime_type;
                std::string meta_str = json::serialize(meta);

                uint32_t net_meta_len =
                    host_to_net32(static_cast<uint32_t>(meta_str.size()));
                std::vector<uint8_t> combined(4 + meta_str.size() +
                                              file_bytes.size());
                std::memcpy(combined.data(), &net_meta_len, 4);
                std::memcpy(combined.data() + 4, meta_str.data(),
                            meta_str.size());
                if (!file_bytes.empty()) {
                  std::memcpy(combined.data() + 4 + meta_str.size(),
                              file_bytes.data(), file_bytes.size());
                }
                deliver(AsioServer::build_packet(PacketType::AttachmentData,
                                                 combined.data(),
                                                 combined.size()));
              }
            }
          } 
          
          catch (const std::exception &e) {
            std::cerr << "[ERROR] Failed to process incoming packet: "
                      << e.what() << "\n";
          }
          if (payload_buffer_.capacity() > 1024 * 1024) {
            payload_buffer_.clear();
            payload_buffer_.shrink_to_fit();
          }
          read_header();
        } else {
          std::cout << "[INFO] Client disconnected during payload read.\n";
          server_.remove_session(self);
        }
      });
}

AsioServer::AsioServer(boost::asio::io_context &io, const std::string &ip,
                       uint16_t port, ServerInstance &state)
    : acceptor_(io, tcp::endpoint(boost::asio::ip::make_address(ip), port)),
      state_(state) {
  do_accept();
}

void AsioServer::do_accept() {
  acceptor_.async_accept([this](boost::system::error_code ec,
                                tcp::socket socket) {
    if (!ec) {
      std::cout << "[INFO] New client connected from "
                << socket.remote_endpoint().address().to_string() << "\n";

      auto session = std::make_shared<ClientSession>(std::move(socket), *this);
      {
        std::lock_guard<std::mutex> lock(sessions_mutex_);
        sessions_.push_back(session);
      }
      session->deliver(
          build_packet(PacketType::ServerInfo, get_server_name()));
      session->start();
    } else {
      std::cerr << "[ERROR] Accept failed: " << ec.message() << "\n";
    }

    do_accept();
  });
}

void AsioServer::broadcast(const Message &msg) {
  std::string json_str = msg.serialize();
  std::vector<uint8_t> packet =
      build_packet(PacketType::SingleMessage, json_str);

  std::lock_guard<std::mutex> lock(sessions_mutex_);
  for (const auto &session : sessions_) {
    if (session->get_room_id() == msg.room_id) {
      session->deliver(packet);
    }
  }
}

void AsioServer::broadcast_user_list() {
  json::object obj;
  {
    std::lock_guard<std::mutex> lock(state_mutex_);
    for (const auto &[id, name] : state_.get_users()) {
      obj[std::to_string(id)] = name;
    }
  }

  std::vector<uint8_t> packet =
      build_packet(PacketType::UserList, json::serialize(obj));

  std::lock_guard<std::mutex> lock(sessions_mutex_);
  for (const auto &session : sessions_) {
    session->deliver(packet);
  }
}

void AsioServer::remove_session(const std::shared_ptr<ClientSession> &session) {
  std::lock_guard<std::mutex> lock(sessions_mutex_);
  sessions_.erase(std::remove(sessions_.begin(), sessions_.end(), session),
                  sessions_.end());
}

int AsioServer::register_account(const std::string &username,
                                 const std::string &password) {
  std::lock_guard<std::mutex> lock(state_mutex_);
  return state_.register_account(username, password);
}

int AsioServer::login_account(const std::string &username,
                              const std::string &password) {
  std::lock_guard<std::mutex> lock(state_mutex_);
  return state_.login_account(username, password);
}

void AsioServer::broadcast_room_list() {
  json::object obj;
  {
    std::lock_guard<std::mutex> lock(state_mutex_);
    for (const auto &[id, name] : state_.get_rooms()) {
      obj[std::to_string(id)] = name;
    }
  }

  std::vector<uint8_t> packet =
      build_packet(PacketType::RoomList, json::serialize(obj));

  std::lock_guard<std::mutex> lock(sessions_mutex_);
  for (const auto &session : sessions_) {
    session->deliver(packet);
  }
}

int AsioServer::get_or_create_room(const std::string &room_name) {
  std::lock_guard<std::mutex> lock(state_mutex_);
  return state_.create_room(room_name);
}

std::vector<Message> AsioServer::fetch_initial_history(int room_id, int count) {
  std::lock_guard<std::mutex> lock(state_mutex_);
  return state_.get_recent_messages(room_id, count);
}

Message AsioServer::record_incoming_message(const Message &incoming) {
  std::lock_guard<std::mutex> lock(state_mutex_);
  return state_.add_message(incoming);
}

int AsioServer::create_room_admin(const std::string &name) {
  int id = -1;
  {
    std::lock_guard<std::mutex> lock(state_mutex_);
    id = state_.create_room(name);
  }
  broadcast_room_list();
  return id;
}

void AsioServer::rename_room_admin(int room_id, const std::string &new_name) {
  {
    std::lock_guard<std::mutex> lock(state_mutex_);
    state_.rename_room(room_id, new_name);
  }
  broadcast_room_list();
}

void AsioServer::delete_room_admin(int room_id) {
  if (room_id == 1) {
    return;
  }

  std::vector<Message> general_history;
  {
    std::lock_guard<std::mutex> lock(state_mutex_);
    state_.delete_room(room_id);
    general_history = state_.get_recent_messages(1, 10);
  }

  broadcast_room_list();

  std::vector<uint8_t> join_general_packet =
      build_packet(PacketType::JoinRoom, "1");
  std::vector<uint8_t> history_packet = build_packet(
      PacketType::HistoryBatch, Message::serialize_batch(general_history));

  std::lock_guard<std::mutex> lock(sessions_mutex_);
  for (const auto &session : sessions_) {
    if (session->get_room_id() == room_id) {
      session->set_room_id(1);
      session->deliver(join_general_packet);
      session->deliver(history_packet);
    }
  }
}

std::unordered_map<int, std::string> AsioServer::get_rooms_snapshot() {
  std::lock_guard<std::mutex> lock(state_mutex_);
  return state_.get_rooms();
}

void AsioServer::broadcast_role_list() {
  json::object obj;
  {
    std::lock_guard<std::mutex> lock(state_mutex_);
    for (const auto &[u_id, role_names] : state_.get_user_role_names()) {
      json::array arr;
      for (const auto &r_name : role_names) {
        arr.push_back(json::value(r_name));
      }
      obj[std::to_string(u_id)] = std::move(arr);
    }
  }

  std::vector<uint8_t> packet =
      build_packet(PacketType::RoleList, json::serialize(obj));

  std::lock_guard<std::mutex> lock(sessions_mutex_);
  for (const auto &session : sessions_) {
    session->deliver(packet);
  }
}

void AsioServer::broadcast_role_catalog() {
  json::object obj;
  {
    std::lock_guard<std::mutex> lock(state_mutex_);
    for (const auto &[id, role] : state_.get_roles()) {
      json::object r_obj;
      r_obj["name"] = role.name;
      r_obj["permissions"] = role.permissions;
      r_obj["color"] = role.color;
      obj[std::to_string(id)] = std::move(r_obj);
    }
  }

  std::vector<uint8_t> packet =
      build_packet(PacketType::RoleCatalog, json::serialize(obj));

  std::lock_guard<std::mutex> lock(sessions_mutex_);
  for (const auto &session : sessions_) {
    session->deliver(packet);
  }
}

bool AsioServer::delete_role_admin(const std::string &role_name) {
  bool ok = false;
  {
    std::lock_guard<std::mutex> lock(state_mutex_);
    ok = state_.delete_role(role_name);
  }
  if (ok) {
    broadcast_role_catalog();
    broadcast_role_list();
  }
  return ok;
}

bool AsioServer::room_exists(const std::string &room_name) {
  std::lock_guard<std::mutex> lock(state_mutex_);
  return state_.get_room_id(room_name) != -1;
}

bool AsioServer::user_has_permission(int user_id, Permission perm) {
  std::lock_guard<std::mutex> lock(state_mutex_);
  return state_.user_has_permission(user_id, perm);
}

int AsioServer::create_role_admin(const std::string &name,
                                  uint32_t permissions,
                                  const std::string &color) {
  std::lock_guard<std::mutex> lock(state_mutex_);
  return state_.create_role(name, permissions, color);
}

bool AsioServer::assign_role_admin(int user_id, const std::string &role_name) {
  bool ok = false;
  {
    std::lock_guard<std::mutex> lock(state_mutex_);
    ok = state_.assign_role(user_id, role_name);
  }
  if (ok) {
    broadcast_role_list();
  }
  return ok;
}

std::unordered_map<int, Role> AsioServer::get_roles_snapshot() {
  std::lock_guard<std::mutex> lock(state_mutex_);
  return state_.get_roles();
}

std::vector<uint8_t> AsioServer::build_packet(PacketType type,
                                              const std::string &payload) {
  uint32_t body_size = static_cast<uint32_t>(1 + payload.size());
  uint32_t net_size = host_to_net32(body_size);

  std::vector<uint8_t> packet(sizeof(net_size) + body_size);
  std::memcpy(packet.data(), &net_size, sizeof(net_size));
  packet[sizeof(net_size)] = static_cast<uint8_t>(type);
  std::memcpy(packet.data() + sizeof(net_size) + 1, payload.data(),
              payload.size());

  return packet;
}

std::string AsioServer::get_server_name() {
  std::lock_guard<std::mutex> lock(state_mutex_);
  return state_.getServerName();
}

void AsioServer::set_server_name_admin(const std::string &new_name) {
  {
    std::lock_guard<std::mutex> lock(state_mutex_);
    state_.setServerName(new_name);
  }

  std::vector<uint8_t> packet = build_packet(PacketType::ServerInfo, new_name);

  std::lock_guard<std::mutex> lock(sessions_mutex_);
  for (const auto &session : sessions_) {
    session->deliver(packet);
  }
}

Message AsioServer::record_incoming_attachment(const Message &incoming,
                                               const std::string &filename,
                                               const std::string &mime_type,
                                               const uint8_t *file_data,
                                               size_t file_size) {
  std::lock_guard<std::mutex> lock(state_mutex_);
  return state_.add_message_with_attachment(incoming, filename, mime_type,
                                            file_data, file_size);
}

bool AsioServer::load_attachment_bytes(int attachment_id, Attachment &out_att,
                                       std::vector<uint8_t> &out_bytes) {
  std::lock_guard<std::mutex> lock(state_mutex_);
  return state_.get_attachment_file(attachment_id, out_att, out_bytes);
}

std::vector<uint8_t> AsioServer::build_packet(PacketType type,
                                              const uint8_t *payload,
                                              size_t payload_size) {
  uint32_t body_size = static_cast<uint32_t>(1 + payload_size);
  uint32_t net_size = host_to_net32(body_size);

  std::vector<uint8_t> packet(sizeof(net_size) + body_size);
  std::memcpy(packet.data(), &net_size, sizeof(net_size));
  packet[sizeof(net_size)] = static_cast<uint8_t>(type);
  if (payload_size > 0) {
    std::memcpy(packet.data() + sizeof(net_size) + 1, payload, payload_size);
  }
  return packet;
}
