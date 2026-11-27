#include "shared_asio.h"
#include <bit>
#include <boost/asio/ip/address.hpp>

bool isValidIP(const std::string &ip) {
  boost::system::error_code ec;
  boost::asio::ip::make_address(ip, ec);
  return !ec;
}
// to switch little to big endian and vice versa for dependencies.
uint32_t host_to_net32(uint32_t val) {
  if constexpr (std::endian::native == std::endian::little) {
    return ((val & 0x000000FFu) << 24) | ((val & 0x0000FF00u) << 8) |
           ((val & 0x00FF0000u) >> 8) | ((val & 0xFF000000u) >> 24);
  }
  return val;
}

uint32_t net_to_host32(uint32_t val) { return host_to_net32(val); }
