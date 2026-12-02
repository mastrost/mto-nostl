#pragma once

#include <iosfwd>
#include <string>

#include "./string.h"
namespace mto::no_stl::string::string {
namespace string = mto::no_stl::string::string;
}
#include "cpp_tools/defines.h"
namespace mto::no_stl::string::string {

std::ostream &operator<<(std::ostream &, string_t const &);
std::string to_std_string(string_t const &);

}

namespace mto::no_stl::string {
  using namespace mto::no_stl::string::string;
}
