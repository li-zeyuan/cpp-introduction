#include "string/string_utils.h"

namespace string_utils {
  std::string to_upper(const std::string &str) {
    std::string result = str;
    for (char &c : result) {
      c = std::toupper(c);
    }

    return result;
  }

  std::string to_lower(const std::string &str) {
    std::string result = str;
    for (char &c : result) {
      c = std::tolower(c);
    }

    return result;
  }
} // namespace string_utils