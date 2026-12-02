
#include "./unordered_map.comparison.h"
#include "./unordered_map.impl.h"
namespace mto::no_stl::unordered_map::unordered_map {
namespace unordered_map = mto::no_stl::unordered_map::unordered_map;
namespace unordered_map = mto::no_stl::unordered_map::unordered_map;
}
#include "cpp_tools/defines.h"
namespace mto::no_stl::unordered_map::unordered_map {


template <typename key_t, typename value_t>
bool operator==(unordered_map_t<key_t, value_t> const &a, unordered_map_t<key_t, value_t> const &b) {
  return get_impl(a) == get_impl(b);
}

template <typename key_t, typename value_t>
bool operator!=(unordered_map_t<key_t, value_t> const &a, unordered_map_t<key_t, value_t> const &b) {
  return get_impl(a) != get_impl(b);
}

template <typename key_t, typename value_t>
bool operator<(unordered_map_t<key_t, value_t> const &a, unordered_map_t<key_t, value_t> const &b) {
  return get_impl(a) < get_impl(b);
}

}
