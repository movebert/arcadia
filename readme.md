<p align="center">
  <img src="ui/arcadialogo.png" alt="Arcadia Logo" width="1000" />
</p>

Arcadia is a simple, easy-to-use C++ messaging service built on a client-server setup with a native **Slint** desktop GUI. You can host or join different servers, chat across rooms, create and delete channels, manage custom server roles and permissions, and send messages with pictures, videos, or whatever else you want as attachments. There is no upload cap or file size limit, and I frankly don't care to add one. 

It should be efficient enough to run on a potato.

## Compiling

Everything you need (**Slint**, **Boost**, **libsodium**, and **SQLite**) is already bundled in `deps/`—you just need a C++20 compiler and **CMake**.

* **Windows, macOS, & Linux:**
  ```bash
  cmake -B build
  cmake --build build
  ```

## Hosting & Joining

* **Hosting a server:** Run `./build/server_app` (or `.\build\Release\server_app.exe` on Windows) through your terminal/command prompt of choice and enter your IP and port info (this setup is temporary and will be streamlined later). The first registered user on a server automatically receives the **Admin** role.
* **Joining a server:** Run `./build/client_app` (or `.\build\Release\client_app.exe` on Windows) to launch the Arcadia desktop app, enter the server IP and port, and register or log in to your account. You will need a separate login for each server right now, though autofill is coming soon.

## Features & Server Management

* **Rooms & Channels:** Create new rooms directly from the left sidebar (`New room...` + `+`) or delete custom rooms (`×`) if your role has room permissions.
* **Roles & Permissions:** Click **Manage Roles** (or click any member on the right sidebar) to create custom roles with granular permissions (**Send**, **Rooms**, **Manage Roles**), delete custom roles, or assign roles to members.
* **Server Console Commands:** Server hosts also have CLI admin commands (`/rooms`, `/roles`, `/createroom`, `/renameroom`, `/deleteroom`, `/createrole`, `/assignrole`, and `/quit`) directly in the server terminal.

## Your Data

Everything on your server is saved locally to `arcadia.db` right inside your Arcadia folder, so your database opens and closes automatically whenever you start or stop the server. If you want to start fresh, just delete `arcadia.db` (and any `arcadia.db-wal` / `arcadia.db-shm` files next to it).

Enjoy chatting!
