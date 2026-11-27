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

void AsioClient::connect(const std::string &host, uint16_t port,
                         const std::string &username,
                         const std::string &password, bool is_register) {
  tcp::resolver resolver(io_);
  auto endpoints = resolver.resolve(host, std::to_string(port));

  boost::asio::async_connect(
      socket_, endpoints,
      [this, username, password, is_register](boost::system::error_code ec,
                                              const tcp::endpoint &) {
        if (!ec) {
          json::object auth_obj;
          auth_obj["username"] = username;
          auth_obj["password"] = password;

          PacketType type = PacketType::Login;
          if (is_register) {
            type = PacketType::Register;
          }

          send_packet(type, json::serialize(auth_obj));
          read_header();
        } else {
          std::cerr << "\r\033[2K[ERROR] Could not connect to server: "
                    << ec.message() << "\n";
        }
      });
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
            PacketType type = static_cast<PacketType>(payload_buffer_[0]);
            std::string data_str(
                reinterpret_cast<const char *>(payload_buffer_.data() + 1),
                payload_buffer_.size() - 1);
            if (type == PacketType::Welcome) {
              assigned_user_id_ = std::stoi(data_str);
            } else if (type == PacketType::AuthError) {
              if (on_auth_error_cb_) {
                on_auth_error_cb_(data_str);
              }
            } else if (type == PacketType::UserList) {
              auto obj = json::parse(data_str).as_object();
              std::lock_guard<std::mutex> lock(state_mutex_);
              for (const auto &[key, val] : obj) {
                int id = std::stoi(std::string(key));
                state_.set_user(id, json::value_to<std::string>(val));
              }
            } else if (type == PacketType::RoomList) {
              auto obj = json::parse(data_str).as_object();
              std::lock_guard<std::mutex> lock(state_mutex_);
              state_.clear_rooms();
              for (const auto &[key, val] : obj) {
                int id = std::stoi(std::string(key));
                state_.set_room(id, json::value_to<std::string>(val));
              }
            } else if (type == PacketType::JoinRoom) {
              int room_id = std::stoi(data_str);
              std::lock_guard<std::mutex> lock(state_mutex_);
              state_.set_current_room(room_id);
            } else if (type == PacketType::RoleList) {
              auto obj = json::parse(data_str).as_object();
              std::lock_guard<std::mutex> lock(state_mutex_);
              for (const auto &[key, val] : obj) {
                int id = std::stoi(std::string(key));
                std::vector<std::string> role_names;
                for (const auto &item : val.as_array()) {
                  role_names.push_back(json::value_to<std::string>(item));
                }
                state_.set_user_roles(id, std::move(role_names));
              }
            } else if (type == PacketType::CommandError) {
              std::cout << "\r\033[2K[SERVER] " << data_str << "\n> "
                        << std::flush;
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
