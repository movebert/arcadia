#include "asio_client.h"
#include "shared_asio.h"
#include <boost/json.hpp>
#include <cstring>
#include <iostream>

using boost::asio::ip::tcp;
namespace json = boost::json;

AsioClient::AsioClient(boost::asio::io_context &io, ClientInstance &state,
                       std::mutex &state_mutex)
    : io_(io), socket_(io), state_(state), state_mutex_(state_mutex) {}

void AsioClient::connect_to_server(const std::string &host, uint16_t port) {
  if (socket_.is_open()) {
    boost::system::error_code ec;
    ec = socket_.close(ec);
  }
  server_name_ = "Arcadia";

  tcp::resolver resolver(io_);
  auto endpoints = resolver.resolve(host, std::to_string(port));

  boost::asio::async_connect(
      socket_, endpoints,
      [this](boost::system::error_code ec, const tcp::endpoint &) {
        if (!ec) {
          read_header();
        } else {
          std::cerr << "\r\033[2K[ERROR] Could not connect to server: "
                    << ec.message() << "\n";
          if (on_auth_error_cb_) {
            on_auth_error_cb_("Could not connect to server: " + ec.message());
          }
        }
      });
}

void AsioClient::authenticate(const std::string &username,
                              const std::string &password, bool is_register) {
  json::object auth_obj;
  auth_obj["username"] = username;
  auth_obj["password"] = password;

  PacketType type;
    if (is_register) {
        type = PacketType::Register;
    } else {
        type = PacketType::Login;
    }

  send_packet(type, json::serialize(auth_obj));
}

void AsioClient::send_message(const std::string &text) {
  if (assigned_user_id_ <= 0) {
    return;
  }
  auto now = std::chrono::floor<std::chrono::milliseconds>(
      std::chrono::system_clock::now());

  Message draft(0, assigned_user_id_, 1, text, now);
  send_packet(PacketType::SingleMessage, draft.serialize());
}

void AsioClient::join_room(const std::string &room_name) {
  if (assigned_user_id_ <= 0 || room_name.empty()) {
    return;
  }
  send_packet(PacketType::JoinRoom, room_name);
}

void AsioClient::delete_room(int room_id) {
  if (assigned_user_id_ <= 0 || room_id <= 1) {
    return;
  }
  send_packet(PacketType::DeleteRoom, std::to_string(room_id));
}

void AsioClient::create_role(const std::string &role_name,
                             uint32_t permissions,
                             const std::string &color) {
  if (assigned_user_id_ <= 0 || role_name.empty()) {
    return;
  }
  json::object obj;
  obj["name"] = role_name;
  obj["permissions"] = permissions;
  obj["color"] = color;
  send_packet(PacketType::CreateRole, json::serialize(obj));
}

void AsioClient::delete_role(const std::string &role_name) {
  if (assigned_user_id_ <= 0 || role_name.empty()) {
    return;
  }
  send_packet(PacketType::DeleteRole, role_name);
}

void AsioClient::assign_role(int target_user_id, const std::string &role_name) {
  if (assigned_user_id_ <= 0 || target_user_id <= 0 || role_name.empty()) {
    return;
  }
  json::object obj;
  obj["user_id"] = target_user_id;
  obj["role_name"] = role_name;
  send_packet(PacketType::AssignRole, json::serialize(obj));
}

void AsioClient::send_packet(PacketType type, const std::string &payload) {
  uint32_t body_size = static_cast<uint32_t>(1 + payload.size());
  uint32_t net_size = host_to_net32(body_size);

  std::vector<uint8_t> packet(sizeof(net_size) + body_size);
  std::memcpy(packet.data(), &net_size, sizeof(net_size));
  packet[sizeof(net_size)] = static_cast<uint8_t>(type);
  std::memcpy(packet.data() + sizeof(net_size) + 1, payload.data(),
              payload.size());

  boost::asio::post(io_, [this, packet = std::move(packet)]() mutable {
    bool write_in_progress = !write_queue_.empty();
    write_queue_.push_back(std::move(packet));
    if (!write_in_progress) {
      do_write();
    }
  });
}

void AsioClient::do_write() {
  boost::asio::async_write(
      socket_, boost::asio::buffer(write_queue_.front()),
      [this](boost::system::error_code ec, std::size_t /*length*/) {
        if (!ec) {
          write_queue_.pop_front();
          if (!write_queue_.empty()) {
            do_write();
          }
        } else {
          std::cerr << "\r\033[2K[ERROR] Failed to send packet: "
                    << ec.message() << "\n";
        }
      });
}

void AsioClient::read_header() {
  boost::asio::async_read(
      socket_, boost::asio::buffer(&incoming_length_, sizeof(incoming_length_)),
      [this](boost::system::error_code ec, std::size_t /*length*/) {
        if (!ec) {
          uint32_t body_length = net_to_host32(incoming_length_);
          if (body_length < 2 || body_length > 1024 * 1024) {
            std::cerr << "\r\033[2K[ERROR] Invalid packet size from server.\n";
            close();
            return;
          }
          read_payload(body_length);
        } else {
          std::cout << "\r\033[2K[INFO] Disconnected from server.\n";
          close();
          return;
        }
      });
}

void AsioClient::read_payload(uint32_t body_length) {
  payload_buffer_.resize(body_length);

  boost::asio::async_read(
      socket_, boost::asio::buffer(payload_buffer_.data(), body_length),
      [this](boost::system::error_code ec, std::size_t) {
        if (!ec) {
          try {
            uint8_t raw_type = payload_buffer_.front();
            PacketType type = static_cast<PacketType>(raw_type);
            std::string data_str(
                reinterpret_cast<const char *>(payload_buffer_.data() + 1),
                payload_buffer_.size() - 1);
            if (type == PacketType::Welcome) {
              auto obj = json::parse(data_str).as_object();
              assigned_user_id_ =
                  static_cast<int>(obj.at("user_id").as_int64());
              if (obj.contains("server_name")) {
                server_name_ =
                    json::value_to<std::string>(obj.at("server_name"));
              }
              if (on_welcome_cb_) {
                on_welcome_cb_(assigned_user_id_);
              }
            } else if (type == PacketType::ServerInfo) {
              server_name_ = data_str;
              if (on_server_info_cb_) {
                on_server_info_cb_(server_name_);
              }
            } else if (type == PacketType::AuthError) {
              if (on_auth_error_cb_) {
                on_auth_error_cb_(data_str);
              }
            } else if (type == PacketType::UserList) {
              auto obj = json::parse(data_str).as_object();
              {
                std::lock_guard<std::mutex> lock(state_mutex_);
                for (const auto &[key, val] : obj) {
                  int id = std::stoi(std::string(key));
                  state_.set_user(id, json::value_to<std::string>(val));
                }
              }
              if (on_user_list_cb_) {
                on_user_list_cb_();
              }
              if (on_history_cb_) {
                on_history_cb_();
              }
            } else if (type == PacketType::RoomList) {
              auto obj = json::parse(data_str).as_object();
              {
                std::lock_guard<std::mutex> lock(state_mutex_);
                state_.clear_rooms();
                for (const auto &[key, val] : obj) {
                  int id = std::stoi(std::string(key));
                  state_.set_room(id, json::value_to<std::string>(val));
                }
              }
              if (on_room_list_cb_) {
                on_room_list_cb_();
              }
            } else if (type == PacketType::JoinRoom) {
              int room_id = std::stoi(data_str);
              {
                std::lock_guard<std::mutex> lock(state_mutex_);
                state_.set_current_room(room_id);
              }
              if (on_room_list_cb_) {
                on_room_list_cb_();
              }
            } else if (type == PacketType::RoleList) {
              auto obj = json::parse(data_str).as_object();
              {
                std::lock_guard<std::mutex> lock(state_mutex_);
                for (const auto &[key, val] : obj) {
                  int id = std::stoi(std::string(key));
                  std::vector<std::string> role_names;
                  for (const auto &item : val.as_array()) {
                    role_names.push_back(json::value_to<std::string>(item));
                  }
                  state_.set_user_roles(id, std::move(role_names));
                }
              }
              if (on_user_list_cb_) {
                on_user_list_cb_();
              }
              if (on_history_cb_) {
                on_history_cb_();
              }
            } else if (type == PacketType::RoleCatalog) {
              auto obj = json::parse(data_str).as_object();
              {
                std::lock_guard<std::mutex> lock(state_mutex_);
                state_.clear_role_catalog();
                for (const auto &[key, val] : obj) {
                  int id = std::stoi(std::string(key));
                  const auto &r_obj = val.as_object();
                  std::string name =
                      json::value_to<std::string>(r_obj.at("name"));
                  uint32_t perms =
                      static_cast<uint32_t>(r_obj.at("permissions").as_int64());
                  std::string color =
                      r_obj.contains("color")
                          ? json::value_to<std::string>(r_obj.at("color"))
                          : "#ffffff";
                  state_.add_role_to_catalog(id, name, perms, color);
                }
              }
              if (on_role_catalog_cb_) {
                on_role_catalog_cb_();
              }
              if (on_user_list_cb_) {
                on_user_list_cb_();
              }
              if (on_history_cb_) {
                on_history_cb_();
              }
            } else if (type == PacketType::CommandError) {
              if (on_command_error_cb_) {
                on_command_error_cb_(data_str);
              }
            } else if (type == PacketType::HistoryBatch) {
              std::vector<Message> batch = Message::deserialize_batch(data_str);
              {
                std::lock_guard<std::mutex> lock(state_mutex_);
                state_.on_history_received(batch);
              }
              if (on_history_cb_) {
                on_history_cb_();
              }
            } else if (type == PacketType::SingleMessage) {
              Message msg = Message::deserialize(data_str);
              {
                std::lock_guard<std::mutex> lock(state_mutex_);
                state_.on_message_received(msg);
              }
              if (on_message_cb_) {
                on_message_cb_(msg);
              }
            }
          } catch (const std::exception &e) {
            std::cerr << "\r\033[2K[ERROR] Packet parse error: " << e.what()
                      << "\n";
          }
          read_header();
        } else {
          std::cout
              << "\r\033[2K[INFO] Connection lost while reading payload.\n";
        }
      });
}

void AsioClient::close() {
  boost::asio::post(io_, [this]() {
    if (!socket_.is_open()) {
      return;
    }
    boost::system::error_code ec;
    ec = socket_.shutdown(boost::asio::ip::tcp::socket::shutdown_both, ec);
    ec = socket_.close(ec);
    if (ec && ec != boost::asio::error::not_connected) {
      std::cerr << "\r\033[2K[WARN] Socket close error: " << ec.message()
                << "\n";
    }
  });
}
