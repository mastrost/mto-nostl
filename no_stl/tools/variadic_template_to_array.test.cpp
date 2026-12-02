#include "./variadic_template_to_array.h"
#include "cpp_tools/unittest.h"

#include "cpp_tools/defines.h"
namespace mto::no_stl::tools {


UNITTEST() {
  int u[4];
  fill_array(u, 10, 20, 30, 40);
  CHECK(u[0] == 10);
  CHECK(u[1] == 20);
  CHECK(u[2] == 30);
  CHECK(u[3] == 40);
}

}
