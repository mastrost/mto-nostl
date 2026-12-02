
#include "./algorithms.h"
#include "cpp_tools/unittest.h"
namespace mto::no_stl::span::algorithms {
namespace algorithms = mto::no_stl::span::algorithms;
}
#include "cpp_tools/defines.h"
namespace mto::no_stl::span::algorithms {

UNITTEST() {
  int32_t u[] = {3, 8, 2, 5, 7};
  auto const sp = span_t<int32_t const>{u, 5};
  auto const i = argmin(sp);
  CHECK(i == 2);
  CHECK(find_existing(sp, 5) == 3);
  CHECK(!find(sp, 9));
}

}
