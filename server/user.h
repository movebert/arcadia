#pragma once

#include <cstdint>
#include <string>
#include <unordered_map>
#include <vector>

enum class Permission : uint32_t {
  None = 0,
  SendMessages = 1 << 0,
  CreateRooms = 1 << 1,
  DeleteRooms = 1 << 2,
  RenameRooms = 1 << 3,
  KickUsers = 1 << 4,
  ManageRoles = 1 << 5,
  All = 0xFFFFFFFF
};

inline Permission operator|(Permission a, Permission b) {
  return static_cast<Permission>(static_cast<uint32_t>(a) |
                                 static_cast<uint32_t>(b));
}

struct Role {
  int id = 0;
  std::string name = "Member";
  uint32_t permissions = static_cast<uint32_t>(Permission::SendMessages);
  std::string color = "#ffffff";
};

class User {
public:
  User();
  User(int id, std::string name, int default_role_id = 1,
       std::string password_hash = "");

  int getId() const { return user_id_; }
  void setId(int id) { user_id_ = id; }

  const std::string &getUsername() const { return username_; }
  void setUsername(std::string name) { username_ = std::move(name); }

  const std::string &getPasswordHash() const { return password_hash_; }
  void setPasswordHash(std::string hash) { password_hash_ = std::move(hash); }

  const std::vector<int> &getRoleIds() const { return role_ids_; }
  void addRole(int role_id);
  void removeRole(int role_id);
  bool hasRole(int role_id) const;

  uint32_t getEffectivePermissions(
      const std::unordered_map<int, Role> &role_registry) const;
  bool hasPermission(Permission perm,
                     const std::unordered_map<int, Role> &role_registry) const;

  static uint32_t parsePermissions(const std::string &csv_perms);

private:
  int user_id_;
  std::string username_;
  std::vector<int> role_ids_;
  std::string password_hash_;
};
