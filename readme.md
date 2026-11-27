# WELCOME TO ARCADIA!

Arcadia is a simple, easy-to-use C++ messaging service built on a client-server setup. You can host or join different servers, chat across different rooms, and send messages with pictures, videos, or whatever else you want as attachments. There is no upload cap or file size limit, and I frankly don't care to add one. 

It should run on a potato.

## Compiling

Everything you need (**Boost**, **libsodium**, and **SQLite**) is already bundled in `deps/`—you just need a C++20 compiler and **CMake** (or `make` on Linux).

* **Windows, macOS, & Linux (CMake):**
  ```bash
  cmake -B build
  cmake --build build
  ```
* **Linux Shortcut (Make):**
  ```bash
  make
  ```

## Hosting & Joining

* **Hosting a server:** Run `./build/server_app` (or `./server_app` if you used `make`, and `.\build\Release\server_app.exe` on Windows) through your terminal/command prompt of choice and enter your IP and port info (this setup is temporary and will be streamlined later).
* **Joining a server:** Run `./build/client_app` (or `./client_app` / `client_app.exe`) and connect to the IP of the server you want to join. You will need to make a separate login for each server right now, though autofill is coming soon.

## Your Data

Everything on your server is saved locally to `arcadia.db` right inside your Arcadia folder, so your database opens and closes automatically whenever you start or stop the server—no extra database software needed. If you ever want a clean slate, just delete `arcadia.db` (and any `arcadia.db-wal` / `arcadia.db-shm` files next to it).

Enjoy chatting!

