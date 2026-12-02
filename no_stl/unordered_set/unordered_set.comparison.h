#pragma once

#include "./unordered_set.h"

#include "cpp_tools/defines.h"
namespace mto::no_stl::unordered_set {


template <typename _t>
bool operator==(unordered_set_t<_t> const &, unordered_set_t<_t> const &);

template <typename _t>
bool operator!=(unordered_set_t<_t> const &, unordered_set_t<_t> const &);

}
