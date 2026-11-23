
#include "client.h"
#include "asio_client.h"
#include "date/date.h"
#include "shared_asio.h"
#include <boost/asio.hpp>
#include <cstdint>
#include <iostream>
#include <mutex>
#include <string>
#include <thread>

int main() {
  try {
    std::string host = "127.0.0.1";
    uint16_t port = 8080;

    std::cout << "Server IP (default 127.0.0.1): ";
    std::string host_input;
    std::getline(std::cin, host_input);

    while (!isValidIP(host_input) && !host_input.empty()) {
      std::cout << "Invalid IP. Try again." << "\n";
      std::getline(std::cin, host_input);
    }

    if (!host_input.empty()) {
      host = host_input;
    }

    std::string my_username;
    std::cout << "Choose your username: ";
    std::getline(std::cin, my_username);
    if (my_username.empty()) {
      my_username = "Guest";
    }

    ClientInstance client_state;
    client_state.set_user(0, "System"); // Matches server's system message ID 0

    std::mutex state_mutex;
    std::mutex cout_mutex;

    boost::asio::io_context io;
    AsioClient client(io, client_state, state_mutex);

    // 1. Draw the initial 10 messages once synced from the server
    client.set_on_history([&]() {
      std::lock_guard<std::mutex> out_lock(cout_mutex);
      std::lock_guard<std::mutex> state_lock(state_mutex);
      std::cout << "\r\033[2K--- Recent Chat History ---\n";
      client_state.draw_messages();
      std::cout << "---------------------------\n> " << std::flush;
    });

    // 2. Print incoming live messages one line above the typing prompt
    client.set_on_message([&](const Message &msg) {
      std::lock_guard<std::mutex> out_lock(cout_mutex);
      std::string sender_name;
      {
        std::lock_guard<std::mutex> state_lock(state_mutex);
        sender_name = client_state.get_username(msg.user_id);
      }
      auto clean_ts = date::floor<std::chrono::seconds>(msg.timestamp);
      std::string time_str = date::format("%Y-%m-%d %T", clean_ts);
      std::cout << "\r\033[2K" << "[" << time_str << "]" << " | " << sender_name
                << ": " << msg.message << "\n> " << std::flush;
    });

    // Connect and automatically send Login packet with my_username
    client.connect(host, port, my_username);

    // Run Boost.Asio networking on a background thread
    std::thread net_thread([&io]() { io.run(); });

    {
      std::lock_guard<std::mutex> out_lock(cout_mutex);
      std::cout << "Logged in as '" << my_username
                << "'. Type a message (/refresh to redraw, /users to show all "
                   "users, /quit to exit):\n> "
                << std::flush;
    }

    // Main thread reads user input
    std::string line;
    while (std::getline(std::cin, line)) {
      if (line == "/quit") {
        break;
      }
      if (line == "/refresh") {
        std::lock_guard<std::mutex> out_lock(cout_mutex);
        std::lock_guard<std::mutex> state_lock(state_mutex);
        std::cout << "\r\033[2K--- Chat History ---\n";
        client_state.draw_messages();
        std::cout << "--------------------\n> " << std::flush;
        continue;
      }
      if (line == "/users") {
        std::lock_guard<std::mutex> out_lock(cout_mutex);
        std::lock_guard<std::mutex> state_lock(state_mutex);

        std::unordered_map<int, std::string> current_users =
            client_state.get_users();
        std::cout << "\r\033[2K --- Users ---\n";
        for (const auto &[id, user] : current_users) {
          std::cout << "#: " << id << " Name: " << user << "\n";
        }
        std::cout << "--------------------\n> " << std::flush;
        continue;
      }
      if (!line.empty()) {
        client.send_message(line); // Uses the user_id assigned by the server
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
