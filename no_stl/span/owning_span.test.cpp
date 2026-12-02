#include "cpp_tools/unittest.h"

#include "./owning_span.h"
#include "./malloc_owning_span.h"
namespace mto::no_stl::span::owning_span {
namespace owning_span = mto::no_stl::span::owning_span;
using mto::no_stl::span::malloc_owning_span::create_malloc_owning_span;
using mto::no_stl::span::malloc_owning_span::c_free_t;
}
#include "cpp_tools/defines.h"
namespace mto::no_stl::span::owning_span {


struct index_t {
  explicit index_t(size_t _i) : i(_i) {
  }

  explicit operator size_t() const {
    return i;
  }

  bool operator==(index_t o) const{
    return i == o.i;
  }

  int i;
};

UNITTEST() {
  auto const s = create_malloc_owning_span<int const>(
      index_t{10}, [](index_t i) -> int {
        return static_cast<size_t>(i) * 10;
      });

  span_t<int const, index_t> view = s;
  CHECK((view.size() == index_t{10}));

  auto const s2 = create_malloc_owning_span(s.span_of());
  CHECK(s2[index_t(2)] == 20);
}

UNITTEST() {
  auto const n = 10;
  auto const s = owning_span_t<int, index_t, c_free_t>{
      reinterpret_cast<int *>(malloc(n * sizeof(int))),
      index_t{n}};

  int expected_sum = 0;
  for (auto i = 0; i < n; ++i) {
    s[index_t(i)] = i * 10;
    expected_sum += i * 10;
  }

  int sum = 0;
  for (auto &x : s) {
    sum += x;
  }
  CHECK(sum == expected_sum);
}

}
