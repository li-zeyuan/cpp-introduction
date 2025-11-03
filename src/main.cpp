#include "math/math_utils.h"
#include "string/string_utils.h"
#include <iostream>

int main() {
  std::cout << "Math: " << math_utils::add(1, 2) << std::endl;
  std::cout << "Math: " << math_utils::multiply(2, 3) << std::endl;
  std::cout << "String: " << string_utils::to_upper("hello") << std::endl;
  std::cout << "String: " << string_utils::to_lower("HELLO") << std::endl;

  return 0;
}