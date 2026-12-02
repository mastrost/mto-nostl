
#include <iostream>

#include "./string.std_stream.h"
namespace mto::no_stl::string::string {
namespace string = mto::no_stl::string::string;
}
#include "cpp_tools/defines.h"
namespace mto::no_stl::string::string {

using namespace std;

ostream &operator<<(ostream &out, string_t const &str) {
  for (size_t i = 0; i < str.size(); ++i)
    out << str[i];
  return out;
}

std::string to_std_string(string_t const &str) {
  std::string res;
  for (size_t i = 0; i < str.size(); ++i)
    res += str[i];
  return res;
}

}
