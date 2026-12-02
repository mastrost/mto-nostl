#include "cpp_tools/unittest.h"
#include "cpp_tools/strong_int.h"

#include "./span.h"
#include "./algorithms.h"
namespace mto::no_stl::span::span {
namespace span = mto::no_stl::span::span;
namespace algorithms = mto::no_stl::span::algorithms;
}
#include "cpp_tools/defines.h"
namespace mto::no_stl::span::span {

void test_base() {
  STRONG_TYPED_INT(char, index_t);
  char buffer[10];
  for (int i = 0; i < 10; ++i)
    buffer[i] = i;

  auto const u = span_t<char, index_t>{buffer, index_t(10)};
  ASSERT(u.back() == 9);

  u[index_t(0)] = 'a';
  int num = 0;
  for (auto const &c : u) {
    (void)c;
    ++num;
  }
  CHECK(num == 10);

  span_t<char const, index_t> const_u = u;
  (void)const_u;

  auto const sliced_u = u.slice(index_t{3});
  CHECK(sliced_u.size() == index_t{7});
  CHECK(sliced_u[index_t{0}] == 3);
  CHECK(sliced_u[index_t{6}] == 9);

  for (auto const i : u.foreach_index()) {
    (void)i;
  }

  auto const uu = u.slice(index_t{3}, index_t{2});
  CHECK(uu.size() == index_t{2});
}

void test_static_cast() {
  auto const u = span_t<char, int>{};
  auto const casted = static_cast<span_t<char, size_t>>(u);
  (void)casted;
}

void test_reverse() {
  STRONG_TYPED_INT(char, index_t);
  char buffer[4] = {'a', 'b', 'c', 'd'};
  auto const u = span_t<char, index_t>{buffer, index_t(4)};
  algorithms::reverse(u);
  CHECK(u[index_t(0)] == 'd');
  CHECK(u[index_t(1)] == 'c');
  CHECK(u[index_t(2)] == 'b');
  CHECK(u[index_t(3)] == 'a');
}

template <typename index_t>
void test_foreach_index() {
  char X[3] = {'a', 'b', 'c'};
  auto const u = span_t<char, index_t>{X, 3};
  {
    index_t I[3];
    int k = 0;
    for (auto const i : u.foreach_index()) {
      I[k++] = i;
    }
    CHECK(I[0] == 0 && I[1] == 1 && I[2] == 2);
  }
  {
    index_t I[3];
    int k = 0;
    for (auto const i : u.foreach_rindex()) {
      I[k++] = i;
    }
    CHECK(I[0] == 2 && I[1] == 1 && I[2] == 0);
  }
}

UNITTEST() {
  test_base();
  test_static_cast();
  test_reverse();

  test_foreach_index<int32_t>();
  test_foreach_index<uint32_t>();
}

}
