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
          if (body_length < 2 || body_length > 1024 * 1024) {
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
      [this, self](boost::system::error_code ec, std::size_t) {
        if (!ec) {
          try {
            uint8_t raw_type = payload_buffer_.front();
            PacketType type = static_cast<PacketType>(raw_type);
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
            }
          } catch (const std::exception &e) {
            std::cerr << "[ERROR] Failed to process incoming packet: "
                      << e.what() << "\n";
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
