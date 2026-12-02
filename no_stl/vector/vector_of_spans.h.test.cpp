
#include "./vector_of_spans.h"
#include "cpp_tools/unittest.h"
#include "cpp_tools/strong_int.h"
namespace mto::no_stl::vector::vector_of_spans {
namespace vector_of_spans = mto::no_stl::vector::vector_of_spans;
}
#include "cpp_tools/defines.h"
namespace mto::no_stl::vector::vector_of_spans {

STRONG_TYPED_INT(int32_t, i_value_t);
STRONG_TYPED_INT(int32_t, i_row_t);

UNITTEST() {
  typedef vector_t<double, i_value_t> row_t;
  typedef vector_of_spans_t<double, i_row_t, i_value_t> span_vec_t;

  {
    auto vec = span_vec_t{};
    vec.push_back(row_t{0, 1, 2, 3});
    vec.push_back(row_t{0, 10});
    CHECK(vec.size() == i_row_t{2});
    CHECK((vec.sizes() == span_vec_t::sizes_t{i_value_t{4}, i_value_t{2}}));

    CHECK((vec.aggregate() == row_t{0, 1, 2, 3, 0, 10}));

    auto const vec2 = span_vec_t(vec.sizes(), 66);
    CHECK(vec2.size() == i_row_t{2});
    CHECK((vec2.aggregate() == row_t{66, 66, 66, 66, 66, 66}));
  }

  {
    auto u = span_vec_t{};
    u.push_back(row_t{});
    u.push_back(row_t{});
    CHECK(u.aggregate() == row_t{});
    CHECK(u[i_row_t(0)].size() == i_value_t(0));
    CHECK(u[i_row_t(1)].size() == i_value_t(0));
  }
}

}
