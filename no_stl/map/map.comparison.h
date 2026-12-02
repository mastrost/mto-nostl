#pragma once


#include "./map.h"
namespace mto::no_stl::map::map {
namespace map = mto::no_stl::map::map;
}
#include "cpp_tools/defines.h"
namespace mto::no_stl::map::map {


template <typename key_t, typename value_t>
bool operator==(map_t<key_t, value_t> const &, map_t<key_t, value_t> const &);

template <typename key_t, typename value_t>
bool operator!=(map_t<key_t, value_t> const &, map_t<key_t, value_t> const &);

template <typename key_t, typename value_t>
bool operator<(map_t<key_t, value_t> const &, map_t<key_t, value_t> const &);

}
