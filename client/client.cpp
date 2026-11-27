#include "client.h"
#include "asio_client.h"
#include "date/date.h"
#include "shared_asio.h"
#ifdef _WIN32
#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#endif
#include <atomic>
#include <boost/asio.hpp>
#include <cstdint>
#include <iostream>
#include <mutex>
#include <sstream>
#include <string>
#include <thread>

int main() {
#ifdef _WIN32
  HANDLE hOut = GetStdHandle(STD_OUTPUT_HANDLE);
  DWORD dwMode = 0;
  if (hOut != INVALID_HANDLE_VALUE && GetConsoleMode(hOut, &dwMode)) {
    SetConsoleMode(hOut, dwMode | ENABLE_VIRTUAL_TERMINAL_PROCESSING);
  }
#endif
  try {

    std::string host = "127.0.0.1";
    uint16_t port = 8080;

    std::cout << "Server IP (default 127.0.0.1): ";
    std::string host_input;
    std::getline(std::cin, host_input);

    while (!isValidIP(host_input) && !host_input.empty()) {
      std::cout << "Invalid IP. Try again.\n";
      std::getline(std::cin, host_input);
    }

    if (!host_input.empty()) {
      host = host_input;
    }

    std::string auth_choice;
    std::cout << "1. Login\n2. Register\nChoose option (1 or 2): ";
    std::getline(std::cin, auth_choice);
    bool is_register = (auth_choice == "2");

    std::string my_username;
    std::cout << "Username: ";
    std::getline(std::cin, my_username);
    if (my_username.empty()) {
      std::cerr << "Username cannot be empty.\n";
      return 1;
    }

    std::string my_password;
    std::cout << "Password: ";
    std::getline(std::cin, my_password);
    if (my_password.empty()) {
      std::cerr << "Password cannot be empty.\n";
      return 1;
    }

    ClientInstance client_state;
    client_state.set_user(0, "System");

    std::mutex state_mutex;
    std::mutex cout_mutex;
    std::atomic<bool> auth_failed{false};

    boost::asio::io_context io;
    AsioClient client(io, client_state, state_mutex);

    client.set_on_auth_error([&](const std::string &reason) {
      std::lock_guard<std::mutex> out_lock(cout_mutex);
      std::cerr << "\r\033[2K[AUTH ERROR] " << reason
                << "\nPress Enter to exit...\n";
      auth_failed = true;
      client.close();
    });

    client.set_on_history([&]() {
      std::lock_guard<std::mutex> out_lock(cout_mutex);
      std::lock_guard<std::mutex> state_lock(state_mutex);
      std::cout << "\r\033[2K--- Room: " << client_state.get_current_room_name()
                << " ---\n";
      client_state.draw_messages();
      std::cout << "---------------------------\n> " << std::flush;
    });

    client.set_on_message([&](const Message &msg) {
      std::lock_guard<std::mutex> out_lock(cout_mutex);
      std::string sender_name;
      std::string badge;
      {
        std::lock_guard<std::mutex> state_lock(state_mutex);
        sender_name = client_state.get_username(msg.user_id);
        badge = client_state.get_user_badge(msg.user_id);
      }
      auto clean_ts = date::floor<std::chrono::seconds>(msg.timestamp);
      std::string time_str = date::format("%Y-%m-%d %T", clean_ts);
      std::cout << "\r\033[2K" << "[" << time_str << "] | " << badge
                << sender_name << ": " << msg.message << "\n> " << std::flush;
    });

    client.connect(host, port, my_username, my_password, is_register);

    std::thread net_thread([&io]() { io.run(); });

    std::string line;
    while (!auth_failed && std::getline(std::cin, line)) {
      if (auth_failed || line == "/quit") {
        break;
      }
      if (line == "/refresh") {
        std::lock_guard<std::mutex> out_lock(cout_mutex);
        std::lock_guard<std::mutex> state_lock(state_mutex);
        std::cout << "\r\033[2K--- Room: "
                  << client_state.get_current_room_name() << " ---\n";
        client_state.draw_messages();
        std::cout << "--------------------\n> " << std::flush;
        continue;
      }
      if (line == "/users") {
        std::lock_guard<std::mutex> out_lock(cout_mutex);
        std::lock_guard<std::mutex> state_lock(state_mutex);
        std::cout << "\r\033[2K--- Users ---\n";
        for (const auto &[id, user] : client_state.get_users()) {
          std::cout << "#: " << id << " " << client_state.get_user_badge(id)
                    << "Name: " << user << "\n";
        }

        std::cout << "-------------\n> " << std::flush;
        continue;
      }
      if (line == "/rooms") {
        std::lock_guard<std::mutex> out_lock(cout_mutex);
        std::lock_guard<std::mutex> state_lock(state_mutex);
        std::cout << "\r\033[2K--- Rooms ---\n";
        for (const auto &[id, room] : client_state.get_rooms()) {
          std::cout << "#: " << id << " Room: " << room << "\n";
        }
        std::cout << "-------------\n> " << std::flush;
        continue;
      }
      if (line.rfind("/join ", 0) == 0) {
        std::string room_name = line.substr(6);
        if (!room_name.empty()) {
          client.join_room(room_name);
        } else {
          std::lock_guard<std::mutex> out_lock(cout_mutex);
          std::cout << "\r\033[2KUsage: /join <room_name>\n> " << std::flush;
        }
        continue;
      }
      if (line == "/commands") {
        std::lock_guard<std::mutex> out_lock(cout_mutex);
        std::cout << "\r\033[2K--- Commands ---\n";
        std::cout << "/quit, /refresh, /users, /rooms, /join <room_name>\n";
        std::cout << "----------------\n> " << std::flush;
        continue;
      }
      if (!line.empty()) {
        client.send_message(line);
      }

      std::lock_guard<std::mutex> out_lock(cout_mutex);
      std::cout << "> " << std::flush;
    }

    client.close();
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
