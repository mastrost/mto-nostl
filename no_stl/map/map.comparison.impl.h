
#include "./map.comparison.h"
#include "./map.impl.h"
namespace mto::no_stl::map::map {
namespace map = mto::no_stl::map::map;
namespace map = mto::no_stl::map::map;
}
#include "cpp_tools/defines.h"
namespace mto::no_stl::map::map {


template <typename key_t, typename value_t>
bool operator==(map_t<key_t, value_t> const &a, map_t<key_t, value_t> const &b) {
  return get_impl(a) == get_impl(b);
}

template <typename key_t, typename value_t>
bool operator!=(map_t<key_t, value_t> const &a, map_t<key_t, value_t> const &b) {
  return get_impl(a) != get_impl(b);
}

template <typename key_t, typename value_t>
bool operator<(map_t<key_t, value_t> const &a, map_t<key_t, value_t> const &b) {
  return get_impl(a) < get_impl(b);
}

}
