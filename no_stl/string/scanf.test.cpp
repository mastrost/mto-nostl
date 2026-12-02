
#include "./scanf.h"
#include "cpp_tools/unittest.h"
namespace mto::no_stl::string::scanf {
namespace scanf = mto::no_stl::string::scanf;
}
#include "cpp_tools/defines.h"
namespace mto::no_stl::string::scanf {

UNITTEST() {
  int i;
  float f;
  auto const res = sscanf_all("i=<66> ; f=3.14", "i=<%d> ; f=%f", &i, &f);
  CHECK(i == 66);
  CHECK(f == 3.14f);
  CHECK(res);
}

}
