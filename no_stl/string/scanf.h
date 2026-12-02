#pragma once

#include <cstring>
#include <cstdio>

#include "./string.h"
#include "./string_view.h"
namespace mto::no_stl::string::scanf {
using mto::no_stl::string::string::string_t;
using mto::no_stl::string::string_view::string_view_t;
}
#include "cpp_tools/defines.h"
namespace mto::no_stl::string::scanf {

/**
 * Wrapper arround std::sscanf that returns true if all variables
 * could be parsed AND the pattern end matches the src end.
 */
template <typename... params_t>
[[nodiscard]] bool sscanf_all(char const *src, char const *pattern, params_t *...p_params) {
  int consumed = 0;
  auto const len = int(std::strlen(src));
  auto const _pattern = string_t{pattern} + "%n";
  auto const res = std::sscanf(src, _pattern.c_str_host().c_str(), p_params..., &consumed);
  if (res == sizeof...(p_params) && (consumed == len)) {
    return true;
  } else {
    return false;
  }
}

template <typename... params_t>
[[nodiscard]] bool sscanf_all(string_view_t src, string_view_t pattern, params_t *...p_params) {
  return sscanf_all(src.data(), pattern.data(), p_params...);
}

}
