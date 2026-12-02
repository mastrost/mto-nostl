
#include "./timestamped_array.h"
#include "cpp_tools/unittest.h"
#include "cpp_tools/strong_int.h"
namespace mto::no_stl::containers::timestamped_array::timestamped_array {
namespace timestamped_array = mto::no_stl::containers::timestamped_array::timestamped_array;
}
#include "cpp_tools/defines.h"
namespace mto::no_stl::containers::timestamped_array::timestamped_array {

struct value_t {
  int32_t x;
};

STRONG_TYPED_INT(int32_t, i_t);

UNITTEST() {
  auto x = timestamped_array_t<value_t, i_t>(i_t(10), {0});

  for(int k=0 ; k < 100 ; ++k) {
    auto t0 = x.start();
    CHECK(!t0.has(i_t(3)));
    t0.set(i_t(3), {123});
    CHECK(t0.has(i_t(3)));
  }
}

}
