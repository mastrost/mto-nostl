
#include "./set.comparison.h"
#include "./set.impl.h"
namespace mto::no_stl::set::set {
namespace set = mto::no_stl::set::set;
namespace set = mto::no_stl::set::set;
}
#include "cpp_tools/defines.h"
namespace mto::no_stl::set::set {


template <typename _t>
bool operator==(set_t<_t> const &a, set_t<_t> const &b) {
  return get_impl(a) == get_impl(b);
}

template <typename _t>
bool operator!=(set_t<_t> const &a, set_t<_t> const &b) {
  return get_impl(a) != get_impl(b);
}

template <typename _t>
bool operator<(set_t<_t> const &a, set_t<_t> const &b) {
  return get_impl(a) < get_impl(b);
}

}
