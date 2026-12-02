#ifndef CHECK_PRECONDITIONS
#define CHECK_PRECONDITIONS
#endif

#include "./optional_integer.h"

#include "cpp_tools/unittest.h"

namespace mto::no_stl::optional::optional_integer {
}
#include "cpp_tools/defines.h"
namespace mto::no_stl::optional::optional_integer {


UNITTEST() {
  auto opt_i = opt_uint_t<uint8_t>::create_nullopt();
  CHECK(bool(opt_i) == false);
  CHECK(bool(opt_uint_t<uint8_t>(nullopt_uint_t{})) == false);
  opt_i = 123;
  CHECK(bool(opt_i) == true);
  CHECK(*opt_i == 123);

  auto opt_j = opt_uint_t<int8_t>::create_nullopt();
  (void)opt_j;
}

}
