#pragma once


#include "./unordered_map.h"
namespace mto::no_stl::unordered_map::unordered_map {
namespace unordered_map = mto::no_stl::unordered_map::unordered_map;
}
#include "cpp_tools/defines.h"
namespace mto::no_stl::unordered_map::unordered_map {

template <typename key_t, typename value_t>
bool operator==(unordered_map_t<key_t, value_t> const &, unordered_map_t<key_t, value_t> const &);

template <typename key_t, typename value_t>
bool operator!=(unordered_map_t<key_t, value_t> const &, unordered_map_t<key_t, value_t> const &);

template <typename key_t, typename value_t>
bool operator<(unordered_map_t<key_t, value_t> const &, unordered_map_t<key_t, value_t> const &);

}
 
namespace mto::no_stl::unordered_map {
  using namespace mto::no_stl::unordered_map::unordered_map;
}
