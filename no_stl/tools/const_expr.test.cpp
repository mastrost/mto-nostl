#include "./const_expr.h"
#include "cpp_tools/unittest.h"

namespace mto::no_stl::tools::const_expr {
}
#include "cpp_tools/defines.h"
namespace mto::no_stl::tools::const_expr {


void test_c_str_equals() {
  static_assert(c_str_equals("", ""));
  static_assert(c_str_equals("toto", "toto"));
  static_assert(!c_str_equals("toto", "tot"));
  static_assert(!c_str_equals("toto", "toto-"));
  static_assert(!c_str_equals("toti", "toto"));
}

UNITTEST() {
  test_c_str_equals();
  static_assert(constexpr_ipow(2, 2) == 4);
}

}
