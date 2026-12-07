cmake_minimum_required(VERSION 3.21)
project(arcadia LANGUAGES C CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

if(MSVC)
  add_compile_definitions(_WIN32_WINNT=0x0A00)
  add_compile_options(/W4)
else()
  add_compile_options(-Wall -Wextra)
endif()

include(FetchContent)

# 1. Local Slint extraction (if present), otherwise fetch Slint 1.19 automatically
if(EXISTS "${CMAKE_SOURCE_DIR}/deps/slint")
  list(APPEND CMAKE_PREFIX_PATH "${CMAKE_SOURCE_DIR}/deps/slint")
endif()

find_package(Slint QUIET)
if(NOT Slint_FOUND)
  FetchContent_Declare(
    Slint
    GIT_REPOSITORY https://github.com
    GIT_TAG        v1.19.0
    SOURCE_SUBDIR  api/cpp
  )
  FetchContent_MakeAvailable(Slint)
endif()

# 2. libsodium (System/vcpkg -> local deps/lib -> FetchContent fallback)
find_package(unofficial-sodium CONFIG QUIET)
if(unofficial-sodium_FOUND)
  set(SODIUM_TARGET unofficial-sodium::sodium)
else()
  find_library(SODIUM_LIB sodium HINTS "${CMAKE_SOURCE_DIR}/deps/lib")
  if(SODIUM_LIB)
    set(SODIUM_TARGET ${SODIUM_LIB})
  else()
    FetchContent_Declare(
      libsodium
      GIT_REPOSITORY https://github.com
      GIT_TAG        master
    )
    FetchContent_MakeAvailable(libsodium)
    set(SODIUM_TARGET sodium)
  endif()
endif()

find_package(Threads REQUIRED)

# --- Server Executable (with embedded SQLite) ---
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
target_link_libraries(server_app PRIVATE ${SODIUM_TARGET} Threads::Threads)

if(WIN32)
  target_link_libraries(server_app PRIVATE ws2_32 mswsock)
elseif(UNIX AND NOT APPLE)
  target_link_libraries(server_app PRIVATE dl)
endif()

# --- Client Executable (with Slint UI) ---
add_executable(client_app
  client/client.cpp
  client/asio_client.cpp
  server/message.cpp
  shared/shared_asio.cpp
)

slint_target_sources(client_app ui/app-window.slint EDITION 1.19)

target_include_directories(client_app PRIVATE deps/include client server shared)
target_link_libraries(client_app PRIVATE Slint::Slint Threads::Threads)

if(WIN32)
  target_link_libraries(client_app PRIVATE ws2_32 mswsock)
endif()
