#include "user.h"
#include <algorithm>
#include <sstream>

User::User() : user_id_(0), username_("unknown"), role_ids_({1}) {}

User::User(int s_id, std::string s_name, int s_default_role_id,
           std::string s_password_hash)
    : user_id_(s_id), username_(std::move(s_name)),
      role_ids_({s_default_role_id}),
      password_hash_(std::move(s_password_hash)) {}

void User::addRole(int role_id) {
  if (!hasRole(role_id)) {
    role_ids_.push_back(role_id);
  }
}

void User::removeRole(int role_id) {
  if (role_id == 1 && role_ids_.size() == 1) {
    return;
  }
  role_ids_.erase(std::remove(role_ids_.begin(), role_ids_.end(), role_id),
                  role_ids_.end());
}

bool User::hasRole(int role_id) const {
  return std::find(role_ids_.begin(), role_ids_.end(), role_id) !=
         role_ids_.end();
}

uint32_t User::getEffectivePermissions(
    const std::unordered_map<int, Role> &role_registry) const {
  uint32_t combined = 0;
  for (int r_id : role_ids_) {
    auto it = role_registry.find(r_id);
    if (it != role_registry.end()) {
      combined |= it->second.permissions;
    }
  }
  return combined;
}

bool User::hasPermission(
    Permission perm, const std::unordered_map<int, Role> &role_registry) const {
  uint32_t mask = getEffectivePermissions(role_registry);
  return (mask & static_cast<uint32_t>(perm)) != 0;
}

uint32_t User::parsePermissions(const std::string &csv_perms) {
  uint32_t mask = 0;
  std::stringstream ss(csv_perms);
  std::string token;

  while (std::getline(ss, token, ',')) {
    if (token == "send") {
      mask |= static_cast<uint32_t>(Permission::SendMessages);
    } else if (token == "create") {
      mask |= static_cast<uint32_t>(Permission::CreateRooms);
    } else if (token == "delete") {
      mask |= static_cast<uint32_t>(Permission::DeleteRooms);
    } else if (token == "rename") {
      mask |= static_cast<uint32_t>(Permission::RenameRooms);
    } else if (token == "kick") {
      mask |= static_cast<uint32_t>(Permission::KickUsers);
    } else if (token == "roles") {
      mask |= static_cast<uint32_t>(Permission::ManageRoles);
    } else if (token == "all") {
      mask |= static_cast<uint32_t>(Permission::All);
    }
  }
  return mask;
}
