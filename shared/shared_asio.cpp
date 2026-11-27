#include "shared_asio.h"

bool isValidIP(const std::string &ip_str) {
  boost::system::error_code ec;
  boost::asio::ip::make_address(ip_str, ec);
  return !ec; // True if valid IPv4 or IPv6
}
