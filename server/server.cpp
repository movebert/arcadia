#include "server.h"
#include "asio_server.h"
#include <boost/asio.hpp>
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

    ServerInstance state;
    state.setIp("0.0.0.0");
    state.setPort(port);

    // Optional system user (ID 0) for a welcome message
    state.add_message(Message(0, 0, "Welcome to Arcadia Chat!",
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
