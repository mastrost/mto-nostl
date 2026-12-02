
#include "./static_for.h"
#include "cpp_tools/unittest.h"
namespace mto::no_stl::tools::static_loops {
namespace static_for = mto::no_stl::tools::static_for;
}
#include "cpp_tools/defines.h"
namespace mto::no_stl::tools::static_loops {

using namespace static_for;

UNITTEST() {
  {
    size_t total = 0;
    static_for_<10, 15>([&]<size_t i>() {
      total += i;
    });
    CHECK(total == 10 + 11 + 12 + 13 + 14);
  }
  {
    size_t total_sizeof = 0;
    static_foreach<int32_t, int16_t, float>([&]<typename _t>() {
      total_sizeof += sizeof(_t);
    });
    CHECK(total_sizeof == 4 + 2 + 4);
  }

  {
    size_t n = 0;
    switch_type<int32_t, int16_t, float>(1, [&]<typename _t>() {
      n += sizeof(_t);
    });
    CHECK(n == 2);
  }
}

}
