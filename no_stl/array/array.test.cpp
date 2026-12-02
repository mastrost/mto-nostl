#include "./array.h"
#include "cpp_tools/unittest.h"
#include "no_stl/unique_ptr/unique_ptr.h"

namespace mto::no_stl::array::array {
}
#include "cpp_tools/defines.h"
namespace mto::no_stl::array::array {

namespace unique_ptr = ::mto::no_stl::unique_ptr;
using unique_ptr::unique_ptr_t;

struct i_t {
  constexpr explicit i_t(int _x) : x(_x) {}

  constexpr operator int() const { return x; }

  int x;
};

void test_basics() {
  auto array = array_t<int, i_t, 2>{1, 3};

  CHECK(array[i_t(0)] == 1);
  CHECK(array[i_t(1)] == 3);
  array[i_t(0)] = 10;
  array.get<i_t(1)>() = 30;
  CHECK(array.get<i_t(0)>() == 10);
  CHECK(array.get<i_t(1)>() == 30);

  auto const u = array;
  CHECK(u == array);
  auto v = array_t<int, i_t, 2>{1123, 312313};
  CHECK(v != u);
  v = u;
  CHECK(v == u);
  int i = 0;
  for (auto const &value : u) {
    if (i == 0) {
      CHECK(value == 10);
    } else if (i == 1) {
      CHECK(value == 30);
    } else {
      CHECK(false);
    }
    ++i;
  }
  CHECK(i == 2);

  struct a_t {
    a_t(int i) {}
  };

  auto uuu = array_t<a_t, int, 2>{a_t{1}, a_t{2}};
  (void)uuu;
}

void test_memory() {
  typedef array_t<unique_ptr_t<int>, int, 2> array_t;

  auto a = array_t::create_uninitialized();
  a.move_initialize<0>(unique_ptr_t<int>(new int));
  a.move_initialize(1, unique_ptr_t<int>(nullptr));

  auto b = no_stl::move(a);
  array_t c;
  c = no_stl::move(b);
}

void test_comparison_operators() {
  typedef array_t<int, int, 4> u_t;

  auto const a = u_t{1, 2, 3, 4};
  auto b = u_t{1, 2, 3, 5};
  CHECK(a < b);
  b = a;
  CHECK(a == b);
  b.get<2>()--;
  CHECK(a > b);
}

struct dst_elt_t {
public:
  explicit dst_elt_t(int i) : x(i) {
  }

  int x;
};

void test_static_cast() {
  typedef array_t<int, int32_t, 2> src_t;
  typedef array_t<dst_elt_t, uint16_t, 2> dst_t;
  auto const src = src_t{123, 456};
  auto const dst = static_cast<dst_t>(src);
  CHECK(dst[0].x == 123);
  CHECK(dst[1].x == 456);
}

UNITTEST() {
  test_basics();
  test_memory();
  test_comparison_operators();
  test_static_cast();
}

}
