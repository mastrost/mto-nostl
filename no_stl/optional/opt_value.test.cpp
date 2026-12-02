

#include "./opt_value.h"
#include "cpp_tools/unittest.h"
namespace mto::no_stl::optional::opt_value {
namespace opt_value = mto::no_stl::optional::opt_value;
}
#include "cpp_tools/defines.h"
namespace mto::no_stl::optional::opt_value {

UNITTEST() {
  typedef opt_value_t<uint8_t, constexpr_t<uint8_t, 255>> opt_t;

  auto opt_i = opt_t::create_nullopt();
  CHECK(bool(opt_i) == false);
  CHECK(bool(opt_t(nullopt)) == false);
  opt_i = 123;
  CHECK(bool(opt_i) == true);
  CHECK(*opt_i == 123);
}

}
