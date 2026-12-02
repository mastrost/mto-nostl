#include "./unordered_set.comparison.h"
#include "./unordered_set.impl.h"

#include "cpp_tools/defines.h"
namespace mto::no_stl::unordered_set {


template <typename _t>
bool operator==(unordered_set_t<_t> const &a, unordered_set_t<_t> const &b) {
  return get_impl(a) == get_impl(b);
}

template <typename _t>
bool operator!=(unordered_set_t<_t> const &a, unordered_set_t<_t> const &b) {
  return get_impl(a) != get_impl(b);
}

}
