#include "server.h"
#include "asio_server.h"
#include "shared_asio.h"
#include <boost/asio.hpp>
#include <cstdint>
#include <iostream>
#include <sstream>
#include <string>
#include <thread>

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
    std::cout << "Enter Server IP (default 127.0.0.1): ";
    std::getline(std::cin, server_ip);

    if (server_ip.empty()) {
      server_ip = "127.0.0.1";
    }

    while (!isValidIP(server_ip)) {
      std::cout << "Invalid IP. Try again.\n";
      std::getline(std::cin, server_ip);
      if (server_ip.empty()) {
        server_ip = "127.0.0.1";
        break;
      }
    }

    ServerInstance state;
    state.setIp(server_ip);
    state.setPort(port);

    if (state.getServerName().empty()) {
      std::string input_name;
      std::cout << "Enter Server Name (default Arcadia): ";
      std::getline(std::cin, input_name);
      if (input_name.empty()) {
        input_name = "Arcadia";
      }
      state.setServerName(input_name);
    }

    if (state.get_recent_messages(1, 1).empty()) {
      state.add_message(
          Message(0, 0, 1,
                  " Welcome to " + state.getServerName() +
                      " Chat! | Use /commands to find commands, "
                      "/refresh to redraw messages, /users to show users, "
                      "/rooms to show "
                      "rooms, /join <room> to switch rooms, and /quit to quit.",
                  std::chrono::floor<std::chrono::milliseconds>(
                      std::chrono::system_clock::now())));
    }

    boost::asio::io_context io;
    AsioServer server(io, server_ip, port, state);
    std::cout << "[INFO] " << state.getServerName() << " Server listening on "
              << server_ip << ":" << port << "...\n";
    std::cout
        << "Admin commands: /servername <name>, /rooms, /createroom <name>, "
           "/renameroom <id> <new_name>, /deleteroom <id>, /roles, "
           "/createrole <name> <perms>, /assignrole <id> <role>, /quit\n";

    std::thread io_thread([&io]() { io.run(); });

    std::string line;
    while (std::getline(std::cin, line)) {
      if (line == "/quit") {
        break;
      }
      if (line == "/rooms") {
        std::cout << "--- Active Rooms ---\n";
        for (const auto &[id, name] : server.get_rooms_snapshot()) {
          std::cout << "#" << id << ": " << name << "\n";
        }
        std::cout << "--------------------\n";
      } else if (line == "/roles") {
        std::cout << "--- Active Roles ---\n";
        for (const auto &[id, role] : server.get_roles_snapshot()) {
          std::cout << "#" << id << ": " << role.name
                    << " (mask: " << role.permissions << ")\n";
        }
        std::cout << "--------------------\n";
      } else if (line.rfind("/servername ", 0) == 0) {
        std::string new_name = line.substr(12);
        if (!new_name.empty()) {
          server.set_server_name_admin(new_name);
          std::cout << "[ADMIN] Server renamed to '" << new_name << "'\n";
        } else {
          std::cout << "Usage: /servername <new_name>\n";
        }
      } else if (line.rfind("/createrole ", 0) == 0) {
        std::istringstream iss(line.substr(12));
        std::string r_name, perms;
        if (iss >> r_name >> perms) {
          int id =
              server.create_role_admin(r_name, User::parsePermissions(perms));
          std::cout << "[ADMIN] Created role '" << r_name << "' (#" << id
                    << ")\n";
        } else {
          std::cout << "Usage: /createrole <name> "
                       "<send,create,delete,rename,kick,roles,all>\n";
        }
      } else if (line.rfind("/assignrole ", 0) == 0) {
        std::istringstream iss(line.substr(12));
        int u_id = 0;
        std::string r_name;
        if (iss >> u_id >> r_name) {
          if (server.assign_role_admin(u_id, r_name)) {
            std::cout << "[ADMIN] Assigned '" << r_name << "' to user #" << u_id
                      << "\n";
          } else {
            std::cout << "[WARN] Invalid user ID or role name.\n";
          }
        } else {
          std::cout << "Usage: /assignrole <user_id> <role_name>\n";
        }
      } else if (line.rfind("/createroom ", 0) == 0) {

        std::string name = line.substr(12);
        if (!name.empty()) {
          int id = server.create_room_admin(name);
          std::cout << "[ADMIN] Created/found room '" << name << "' (#" << id
                    << ")\n";
        }
      } else if (line.rfind("/renameroom ", 0) == 0) {
        std::istringstream iss(line.substr(12));
        int id = 0;
        std::string new_name;
        if (iss >> id && std::getline(iss >> std::ws, new_name) &&
            !new_name.empty()) {
          server.rename_room_admin(id, new_name);
          std::cout << "[ADMIN] Renamed room #" << id << " to '" << new_name
                    << "'\n";
        } else {
          std::cout << "Usage: /renameroom <room_id> <new_name>\n";
        }
      } else if (line.rfind("/deleteroom ", 0) == 0) {
        try {
          int id = std::stoi(line.substr(12));
          if (id == 1) {
            std::cout << "[WARN] Cannot delete default room #1 (General).\n";
          } else {
            server.delete_room_admin(id);
            std::cout << "[ADMIN] Deleted room #" << id << "\n";
          }
        } catch (...) {
          std::cout << "Usage: /deleteroom <room_id>\n";
        }
      }
    }

    io.stop();
    if (io_thread.joinable()) {
      io_thread.join();
    }
  } catch (const std::exception &e) {
    std::cerr << "[FATAL] Server error: " << e.what() << "\n";
    return 1;
  }

  return 0;
}
