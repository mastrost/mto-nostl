
#include "./tuple.h"
#include "cpp_tools/unittest.h"
namespace mto::no_stl::tools::tuple {
namespace tuple = mto::no_stl::tools::tuple;
}
#include "cpp_tools/defines.h"
namespace mto::no_stl::tools::tuple {

template <typename _t>
using always_int = int;

UNITTEST() {
  {
    auto t = tuple_t<int, float>{{10}, {3.14f}};
    CHECK(t.get<0>() == 10);
    CHECK(t.get<1>() == 3.14f);
    t.get<0>() = 12;
    CHECK(t.get<0>() == 12);
  }
  {
    auto t = adapted_tuple_t<always_int, int, float>{{10}, {3}};
    CHECK(t.get<0>() == 10);
    CHECK(t.get<1>() == 3);
  }

  {
    struct a_t {
      int x;
      float y;
    };

    auto t = tuple_of_unpackable_t<a_t, 2>{{1234}, {1.414f}};
    CHECK(t.get<1>() == 1.414f);
  }

  {
    struct a_t {
      int x;
      float y;
    };

    auto t = adapted_tuple_of_unpackable_t<always_int, a_t, 2>{{1234}, {1}};
    CHECK(t.get<1>() == 1);
  }
}

}
