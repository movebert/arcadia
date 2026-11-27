cmake_minimum_required(VERSION 3.20)
project(arcadia LANGUAGES C CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

if(MSVC)
  add_compile_definitions(_WIN32_WINNT=0x0A00 SODIUM_STATIC=1)
  add_compile_options(/W4)
else()
  add_compile_definitions(SODIUM_STATIC=1)
  add_compile_options(-Wall -Wextra)
endif()

find_package(Threads REQUIRED)

# Configure sodium/version.h from version.h.in (required on all OSes from git source)
set(VERSION "1.0.22")
set(SODIUM_LIBRARY_VERSION_MAJOR 26)
set(SODIUM_LIBRARY_VERSION_MINOR 4)
configure_file(
  "${CMAKE_SOURCE_DIR}/deps/libsodium/src/libsodium/include/sodium/version.h.in"
  "${CMAKE_BINARY_DIR}/generated/sodium/version.h"
  @ONLY
)

file(GLOB_RECURSE SODIUM_SOURCES CONFIGURE_DEPENDS
  "${CMAKE_SOURCE_DIR}/deps/libsodium/src/libsodium/*.c"
)

add_library(sodium_bundled STATIC ${SODIUM_SOURCES})
target_include_directories(sodium_bundled PUBLIC
  "${CMAKE_BINARY_DIR}/generated"
  "${CMAKE_BINARY_DIR}/generated/sodium"
  "${CMAKE_SOURCE_DIR}/deps/libsodium/src/libsodium/include"
  "${CMAKE_SOURCE_DIR}/deps/libsodium/src/libsodium/include/sodium"
)

# Server executable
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
target_link_libraries(server_app PRIVATE sodium_bundled Threads::Threads)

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
target_link_libraries(client_app PRIVATE Threads::Threads)

if(WIN32)
  target_link_libraries(client_app PRIVATE ws2_32 mswsock)
endif()

