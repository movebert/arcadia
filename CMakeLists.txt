cmake_minimum_required(VERSION 3.20)
project(arcadia LANGUAGES C CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

if(MSVC)
  add_compile_definitions(_WIN32_WINNT=0x0A00)
  add_compile_options(/W4)
else()
  add_compile_options(-Wall -Wextra)
endif()

find_package(Boost REQUIRED COMPONENTS json)
find_package(unofficial-sodium CONFIG QUIET)
find_package(Threads REQUIRED)

# Server executable (compiles embedded SQLite directly)
add_executable(server_app
  server/server.cpp
  server/asio_server.cpp
  server/user.cpp
  server/database.cpp
  server/message.cpp
  shared/shared_asio.cpp
  deps/src/sqlite3.c
)

target_include_directories(server_app PRIVATE deps/include server shared)
target_link_libraries(server_app PRIVATE Boost::boost Boost::json Threads::Threads)

if(unofficial-sodium_FOUND)
  target_link_libraries(server_app PRIVATE unofficial-sodium::sodium)
else()
  find_library(SODIUM_LIB sodium HINTS "${CMAKE_SOURCE_DIR}/deps/lib" REQUIRED)
  target_link_libraries(server_app PRIVATE ${SODIUM_LIB})
endif()

if(WIN32)
  target_link_libraries(server_app PRIVATE ws2_32 mswsock)
elseif(UNIX AND NOT APPLE)
  target_link_libraries(server_app PRIVATE dl)
endif()

# Client executable
add_executable(client_app
  client/client.cpp
  client/asio_client.cpp
  server/message.cpp
  shared/shared_asio.cpp
)

target_include_directories(client_app PRIVATE deps/include client server shared)
target_link_libraries(client_app PRIVATE Boost::boost Boost::json Threads::Threads)

if(WIN32)
  target_link_libraries(client_app PRIVATE ws2_32 mswsock)
endif()

