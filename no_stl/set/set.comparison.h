#pragma once


#include "./set.h"
namespace mto::no_stl::set::set {
namespace set = mto::no_stl::set::set;
}
#include "cpp_tools/defines.h"
namespace mto::no_stl::set::set {


template <typename _t>
bool operator==(set_t<_t> const &, set_t<_t> const &);

template <typename _t>
bool operator!=(set_t<_t> const &, set_t<_t> const &);

template <typename _t>
bool operator<(set_t<_t> const &, set_t<_t> const &);

}
