#include "client.h"
#include "app-window.h"
#include "asio_client.h"
#include "date/date.h"
#include "shared_asio.h"
#ifdef _WIN32
#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#endif
#include <boost/asio.hpp>
#include <cstdint>
#include <iostream>
#include <memory>
#include <mutex>
#include <string>
#include <thread>
#include <vector>
#include <unordered_set>
#include <cstdio>
#include <filesystem>

namespace {
std::string format_timestamp(const std::chrono::system_clock::time_point &tp) {
  auto clean_ts = date::floor<std::chrono::seconds>(tp);
  return date::format("%Y-%m-%d %T", clean_ts);
}

slint::Color parse_hex_color(const std::string &hex) {
  if (hex.size() == 7 && hex[0] == '#') {
    uint32_t rgb = static_cast<uint32_t>(std::stoul(hex.substr(1), nullptr, 16));
    uint8_t r = (rgb >> 16) & 0xFF;
    uint8_t g = (rgb >> 8) & 0xFF;
    uint8_t b = rgb & 0xFF;
    return slint::Color::from_rgb_uint8(r, g, b);
  }
  return slint::Color::from_rgb_uint8(242, 243, 245);
}

struct PendingChatMessage {
  ChatMessage ui_msg;
  std::string image_path;
};

std::string format_bytes(uint64_t bytes) {
  if (bytes < 1024) return std::to_string(bytes) + " B";
  if (bytes < 1024 * 1024) return std::to_string(bytes / 1024) + " KB";
  return std::to_string(bytes / (1024 * 1024)) + " MB";
}

std::string open_native_file_dialog() {
#ifdef _WIN32
  const char *cmd =
      "powershell -NoProfile -Command \"Add-Type -AssemblyName "
      "System.Windows.Forms; $f = New-Object "
      "System.Windows.Forms.OpenFileDialog; if($f.ShowDialog() -eq 'OK'){ "
      "$f.FileName }\"";
  FILE *pipe = _popen(cmd, "r");
#elif __APPLE__
  const char *cmd =
      "osascript -e 'POSIX path of (choose file)' 2>/dev/null";
  FILE *pipe = popen(cmd, "r");
#else
  const char *cmd =
      "zenity --file-selection 2>/dev/null || kdialog --getopenfilename . "
      "2>/dev/null";
  FILE *pipe = popen(cmd, "r");
#endif
  if (!pipe) return "";
  char buf[1024];
  std::string result;
  while (fgets(buf, sizeof(buf), pipe)) {
    result += buf;
  }
#ifdef _WIN32
  _pclose(pipe);
#else
  pclose(pipe);
#endif
  while (!result.empty() && (result.back() == '\n' || result.back() == '\r')) {
    result.pop_back();
  }
  return result;
}

void open_in_system_player(const std::string &local_path) {
  std::string native_path =
      std::filesystem::path(local_path).make_preferred().string();
#ifdef _WIN32
  std::string cmd = "start \"\" \"" + native_path + "\"";
#elif __APPLE__
  std::string cmd = "open \"" + native_path + "\" &";
#else
  std::string cmd = "xdg-open \"" + native_path + "\" >/dev/null 2>&1 &";
#endif
  std::system(cmd.c_str());
}
} // namespace

int main() {
#ifdef _WIN32
  HANDLE hOut = GetStdHandle(STD_OUTPUT_HANDLE);
  DWORD dwMode = 0;
  if (hOut != INVALID_HANDLE_VALUE && GetConsoleMode(hOut, &dwMode)) {
    SetConsoleMode(hOut, dwMode | ENABLE_VIRTUAL_TERMINAL_PROCESSING);
  }
#endif

  try {
    auto ui = AppWindow::create();

    auto channels_model = std::make_shared<slint::VectorModel<ChannelInfo>>();
    auto messages_model = std::make_shared<slint::VectorModel<ChatMessage>>();
    auto users_model = std::make_shared<slint::VectorModel<UserInfo>>();
    auto roles_model = std::make_shared<slint::VectorModel<RoleInfo>>();

    ui->set_channels(channels_model);
    ui->set_messages(messages_model);
    ui->set_users(users_model);
    ui->set_roles(roles_model);

    ClientInstance client_state;
    client_state.set_user(0, "System");
    std::mutex state_mutex;

    std::string server_host = "127.0.0.1";
    uint16_t server_port = 8080;

    boost::asio::io_context io;
    auto work_guard = boost::asio::make_work_guard(io);
    AsioClient client(io, client_state, state_mutex);

    std::unordered_set<int> requested_attachments;
    auto build_chat_message = [&client_state, &client,
                              &requested_attachments](const Message &msg) {
    std::string sender = client_state.get_user_badge(msg.user_id) +
                          client_state.get_username(msg.user_id);
    slint::Color name_col =
        parse_hex_color(client_state.get_user_color(msg.user_id));

    std::string att_type;
    int att_id = 0;
    std::string att_name;
    std::string att_size;
    std::string image_path;

    if (!msg.attachments.empty()) {
      const auto &att = msg.attachments.front();
      att_id = att.attachment_id;
      att_name = att.filename;
      att_size = format_bytes(att.size_bytes);
      if (att.is_image()) {
        att_type = "image";
      } else if (att.is_video()) {
        att_type = "video";
      } else {
        att_type = "file";
      }

      std::string cached_path = "client_cache/" +
                                std::to_string(att.attachment_id) + "_" +
                                att.filename;
      if (std::filesystem::exists(cached_path)) {
        if (att.is_image()) {
          image_path = cached_path;
        }
      } else if (att.is_image() &&
                  requested_attachments.insert(att.attachment_id).second) {
        client.request_attachment(att.attachment_id);
      }
    }

    ChatMessage ui_msg{slint::SharedString(sender),
                        slint::SharedString(msg.message),
                        slint::SharedString(format_timestamp(msg.timestamp)),
                        name_col,
                        slint::SharedString(att_type),
                        att_id,
                        slint::SharedString(att_name),
                        slint::SharedString(att_size),
                        slint::Image()};
    return PendingChatMessage{std::move(ui_msg), std::move(image_path)};
  };

  auto sync_history_to_ui = [&ui, &client_state, &state_mutex, messages_model,
                              &build_chat_message]() {
    std::vector<PendingChatMessage> pending;
    {
      std::lock_guard<std::mutex> lock(state_mutex);
      for (const auto &[id, msg] : client_state.get_history()) {
        pending.push_back(build_chat_message(msg));
      }
    }
    slint::invoke_from_event_loop(
        [&ui, messages_model, pending = std::move(pending)]() mutable {
          std::vector<ChatMessage> ui_msgs;
          ui_msgs.reserve(pending.size());
          for (auto &item : pending) {
            if (!item.image_path.empty()) {
              item.ui_msg.attachment_image = slint::Image::load_from_path(
                  slint::SharedString(item.image_path));
            }
            ui_msgs.push_back(std::move(item.ui_msg));
          }
          messages_model->set_vector(std::move(ui_msgs));
          ui->set_scroll_trigger(ui->get_scroll_trigger() + 1);
        });
  };

    // --- Network -> UI Callbacks ---
    client.set_on_welcome([&ui, &client](int /*my_id*/) {
      std::string s_name = client.get_server_name();
      slint::invoke_from_event_loop([&ui, s_name]() {
        ui->set_server_name(slint::SharedString(s_name));
        ui->set_status_error("");
        ui->set_active_screen(Screen::Chat);
      });
    });

    client.set_on_server_info([&ui](const std::string &new_name) {
      slint::invoke_from_event_loop([&ui, new_name]() {
        ui->set_server_name(slint::SharedString(new_name));
      });
    });

    client.set_on_auth_error([&ui](const std::string &reason) {
      slint::invoke_from_event_loop([&ui, reason]() {
        ui->set_status_error(slint::SharedString(reason));
        ui->set_active_screen(Screen::Login);
      });
    });


    client.set_on_command_error([&ui](const std::string &reason) {
      slint::invoke_from_event_loop([&ui, reason]() {
        ui->set_command_error(slint::SharedString(reason));
      });
    });

    client.set_on_room_list([&ui, &client_state, &state_mutex,
                             channels_model]() {
      std::vector<ChannelInfo> ui_rooms;
      int current_id = 1;
      std::string current_name;
      {
        std::lock_guard<std::mutex> lock(state_mutex);
        current_id = client_state.get_current_room_id();
        current_name = client_state.get_current_room_name();
        for (const auto &[id, name] : client_state.get_rooms()) {
          ui_rooms.push_back(
              ChannelInfo{id, slint::SharedString(name), false, false});
        }
      }
      slint::invoke_from_event_loop([&ui, channels_model, current_id,
                                     current_name,
                                     ui_rooms = std::move(ui_rooms)]() mutable {
        ui->set_active_channel_id(current_id);
        ui->set_active_channel_name(slint::SharedString(current_name));
        channels_model->set_vector(std::move(ui_rooms));
      });
    });

    client.set_on_user_list([&client_state, &state_mutex, users_model]() {
      std::vector<UserInfo> ui_users;
      {
        std::lock_guard<std::mutex> lock(state_mutex);
        for (const auto &[id, name] : client_state.get_users()) {
          if (id == 0) {
            continue;
          }
          ui_users.push_back(
          UserInfo{id, slint::SharedString(name),
            slint::SharedString(client_state.get_user_badge(id)),
            parse_hex_color(client_state.get_user_color(id))});
        }
      }
      slint::invoke_from_event_loop(
          [users_model, ui_users = std::move(ui_users)]() mutable {
            users_model->set_vector(std::move(ui_users));
          });
    });

    client.set_on_role_catalog([&client_state, &state_mutex, roles_model]() {
      std::vector<RoleInfo> ui_roles;
      {
        std::lock_guard<std::mutex> lock(state_mutex);
        for (const auto &r : client_state.get_role_catalog()) {
          ui_roles.push_back(RoleInfo{r.id, slint::SharedString(r.name),
         static_cast<int>(r.permissions), parse_hex_color(r.color)});
        }
      }
      slint::invoke_from_event_loop(
          [roles_model, ui_roles = std::move(ui_roles)]() mutable {
            roles_model->set_vector(std::move(ui_roles));
          });
    });

    client.set_on_history([sync_history_to_ui]() { sync_history_to_ui(); });

    client.set_on_message([&ui, &state_mutex, messages_model,
                           &build_chat_message](const Message &msg) {
      PendingChatMessage item;
      {
        std::lock_guard<std::mutex> lock(state_mutex);
        item = build_chat_message(msg);
      }

      
      slint::invoke_from_event_loop(
          [&ui, messages_model, item = std::move(item)]() mutable {
            if (!item.image_path.empty()) {
              item.ui_msg.attachment_image = slint::Image::load_from_path(
                  slint::SharedString(item.image_path));
            }
            messages_model->push_back(std::move(item.ui_msg));
            ui->set_scroll_trigger(ui->get_scroll_trigger() + 1);
          });
    });

    client.set_on_attachment_ready(
        [&requested_attachments, &state_mutex, &sync_history_to_ui](
            int attachment_id, const std::string &, const std::string &) {
          {
            std::lock_guard<std::mutex> lock(state_mutex);
            requested_attachments.erase(attachment_id);
          }
          sync_history_to_ui();
        });

    std::thread net_thread([&io]() { io.run(); });

    // --- UI -> Network Callbacks ---
    ui->on_connect_to_server(
        [&ui, &io, &client, &server_host, &server_port](slint::SharedString host,
                                                        int port) {
          std::string host_str(host);
          if (!host_str.empty() && host_str != "localhost" &&
              !isValidIP(host_str)) {
            ui->set_status_error("Invalid server IP address.");
            return;
          }
          if (port <= 0 || port > 65535) {
            ui->set_status_error("Port must be between 1 and 65535.");
            return;
          }
          server_host = host_str.empty() ? "127.0.0.1" : host_str;
          server_port = static_cast<uint16_t>(port);
          ui->set_server_name("Arcadia");
          ui->set_status_error("");
          ui->set_active_screen(Screen::Login);

          boost::asio::post(io, [&client, &ui, server_host, server_port]() {
            try {
              client.connect_to_server(server_host, server_port);
            } catch (const std::exception &e) {
              std::string err = e.what();
              slint::invoke_from_event_loop([&ui, err]() {
                ui->set_status_error(
                    slint::SharedString("Connection error: " + err));
                ui->set_active_screen(Screen::ConnectServer);
              });
            }
          });
        });

    ui->on_login([&ui, &io, &client](slint::SharedString user,
                                     slint::SharedString pass,
                                     bool is_register) {
      if (user.empty() || pass.empty()) {
        ui->set_status_error("Username and password cannot be empty.");
        return;
      }
      ui->set_status_error(is_register ? "Registering..." : "Logging in...");
      std::string username(user);
      std::string password(pass);

      boost::asio::post(io, [&client, username, password, is_register]() {
        client.authenticate(username, password, is_register);
      });
    });

    ui->on_select_channel([&client, &client_state, &state_mutex](int room_id) {
      std::string room_name;
      {
        std::lock_guard<std::mutex> lock(state_mutex);
        const auto &rooms = client_state.get_rooms();
        auto it = rooms.find(room_id);
        if (it != rooms.end()) {
          room_name = it->second;
        }
      }
      if (!room_name.empty()) {
        client.join_room(room_name);
      }
    });

    ui->on_create_channel([&ui, &client](slint::SharedString room_name) {
      std::string name(room_name);
      if (!name.empty()) {
        ui->set_active_channel_name(room_name);
        client.join_room(name);
      }
    });

    ui->on_delete_channel(
        [&client](int room_id) { client.delete_room(room_id); });

    ui->on_create_role([&client](slint::SharedString name, int perms,
                                slint::SharedString color) {
      client.create_role(std::string(name), static_cast<uint32_t>(perms),
                        std::string(color));
    });

    ui->on_delete_role([&client](slint::SharedString name) {
      client.delete_role(std::string(name));
    });

    ui->on_assign_role([&client](int user_id, slint::SharedString role_name) {
      client.assign_role(user_id, std::string(role_name));
    });

    ui->on_send_message([&client](slint::SharedString text) {
      if (!text.empty()) {
        client.send_message(std::string(text));
      }
    });

    ui->on_pick_attachment([&io, &client](slint::SharedString caption) {
      std::string cap_str(caption);
      std::thread([&io, &client, cap_str]() {
        std::string path = open_native_file_dialog();
        if (!path.empty()) {
          boost::asio::post(io, [&client, path, cap_str]() {
            client.send_attachment(path, cap_str);
          });
        }
      }).detach();
    });

    ui->on_open_attachment(
        [&io, &client](int attachment_id, slint::SharedString filename) {
          if (attachment_id <= 0) return;
          std::string cached_path = "client_cache/" +
                                    std::to_string(attachment_id) + "_" +
                                    std::string(filename);
          if (std::filesystem::exists(cached_path)) {
            open_in_system_player(cached_path);
          } else {
            boost::asio::post(io, [&client, attachment_id]() {
              client.request_attachment(attachment_id);
            });
          }
        });

    ui->run();

    client.close();
    work_guard.reset();
    io.stop();
    if (net_thread.joinable()) {
      net_thread.join();
    }
  } catch (const std::exception &e) {
    std::cerr << "[FATAL] Client error: " << e.what() << "\n";
    return 1;
  }

  return 0;
}
