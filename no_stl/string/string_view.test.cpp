#include "cpp_tools/unittest.h"

#include "./string_view.h"
namespace mto::no_stl::string::string_view {
namespace string_view = mto::no_stl::string::string_view;
}
#include "cpp_tools/defines.h"
namespace mto::no_stl::string::string_view {

using namespace literals;

UNITTEST() {
  char const data[] = "toto";

  auto const str = string_view_t{data, 4};
  CHECK(str.size() == 4);
  int i = 0;
  for (auto const c : str) {
    CHECK(c == data[i]);
    CHECK(str[i] == data[i]);
    ++i;
  }

  auto const str2 = "toto"_sv;
  CHECK(str == str2);
}

}
