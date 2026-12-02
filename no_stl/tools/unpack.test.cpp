#include "./unpack.h"
#include "cpp_tools/unittest.h"

namespace mto::no_stl::tools::unpack {
}
#include "cpp_tools/defines.h"
namespace mto::no_stl::tools::unpack {

// exemple implementation operator== génerique
namespace impl {

template <size_t current, size_t size, typename _t>
inline bool equals(_t const &x, _t const &y) {
  if constexpr (current < size) {
    auto const &xi = get_member<current, size>(x);
    auto const &yi = get_member<current, size>(y);
    if (xi != yi) {
      return false;
    } else {
      return equals<current + 1, size>(x, y);
    }
  } else {
    return true;
  }
}

}

template <size_t size, typename _t>
inline bool equals(_t const &x, _t const &y) {
  return impl::equals<0, size>(x, y);
}

struct a_t {
  int8_t x;
  float y;
};

UNITTEST() {

  auto a = a_t{1, 3.14};
  auto &x = get_member<0, 2>(a);
  CHECK(x == 1);
  x = 2;
  CHECK(a.x == 2);

  CHECK((equals<2>(a, a)));

  typedef member_type_t<1, 2, a_t> y_t;
  static_assert(utility::is_same_v<y_t, float>);
}

}
