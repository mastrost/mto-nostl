
#include "./uniquely_indexed_vector.h"
#include "cpp_tools/unittest.h"
namespace mto::no_stl::vector::uniquely_indexed_vector {
namespace uniquely_indexed_vector = mto::no_stl::vector::uniquely_indexed_vector;
}
#include "cpp_tools/defines.h"
namespace mto::no_stl::vector::uniquely_indexed_vector {

typedef int32_t value_t;
typedef int32_t index_t;

UNITTEST() {
  uniquely_indexed_vector_t<value_t, index_t> vec;
  auto const i = vec.push(value_t{123});
  CHECK(i == index_t(0));
  CHECK(vec.exists(i));
  CHECK(vec.get_if(88) == nullptr);
  auto const &x = vec[i];
  CHECK(x == 123);
  vec.remove(i);
  CHECK(!vec.exists(i));
  CHECK(vec.size() == 0);

  vec.push({10});
  vec.push({20});
  vec.push({30});

  auto const z = vec;
  int n = 0;
  for (auto const &elt : z) {
    CHECK(elt.value == vec[elt.index]);
    ++n;
  }
  CHECK(n == 3);
}

}
