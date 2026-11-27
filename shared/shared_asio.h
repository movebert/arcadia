#pragma once

#include <cstdint>
#include <string>

bool isValidIP(const std::string &ip);
uint32_t host_to_net32(uint32_t val);
uint32_t net_to_host32(uint32_t val);
