#include "server.h"
#include "asio_server.h"
#include "shared_asio.h"
#include <boost/asio.hpp>
#include <boost/asio/ip/address.hpp>
#include <cstdint>
#include <iostream>
#include <string>
int main() {
  try {
    uint16_t port = 8080;
    std::cout << "Enter port to host on (default 8080): ";
    std::string port_input;
    std::getline(std::cin, port_input);
    if (!port_input.empty()) {
      port = static_cast<uint16_t>(std::stoi(port_input));
    }

    std::string server_ip = "127.0.0.1";
    std::cout << "Enter Server IP (default 127.0.0.1):";
    std::getline(std::cin, server_ip);

    if (server_ip.empty()) {
      server_ip = "127.0.0.1";
    }

    while (!isValidIP(server_ip)) {
      std::cout << "Invalid IP. Try again." << "\n";
      std::getline(std::cin, server_ip);
    }

    ServerInstance state;

    if (isValidIP(server_ip)) {
      state.setIp(server_ip);
      state.setPort(port);
    } else {
      std::cout << "Non valid IP entered.";
      return 0;
    }

    // UserID
    state.add_message(Message(
        0, 0,
        " Welcome to Arcadia Chat! | Use /commands to find commands, /refresh "
        "to redraw messages, /users to show users, and /quit to quit.",
        std::chrono::floor<std::chrono::milliseconds>(
            std::chrono::system_clock::now())));

    boost::asio::io_context io;
    AsioServer server(io, port, state);

    std::cout << "[INFO] Arcadia Server listening on port " << port << "...\n";
    io.run();
  } catch (const std::exception &e) {
    std::cerr << "[FATAL] Server error: " << e.what() << "\n";
    return 1;
  }

  return 0;
}
