#pragma once

namespace mto::no_stl::tools::const_expr {
}
#include "cpp_tools/defines.h"
namespace mto::no_stl::tools::const_expr {

constexpr bool c_str_equals(char const *s, char const *t) {
  int i = 0;
  while (s[i] != 0) {
    if (t[i] == 0)
      return false;
    if (s[i] != t[i])
      return false;
    ++i;
  }
  return (t[i] == 0);
}

template <typename _t>
constexpr _t constexpr_ipow(_t base, _t exp) {
  return exp > 1 ? constexpr_ipow<_t>(base, (exp >> 1) + (exp & 1)) * constexpr_ipow<_t>(base, exp >> 1) : base;
}

}
