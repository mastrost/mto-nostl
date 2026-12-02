
#include "./opt_ptr.h"
#include "cpp_tools/unittest.h"
namespace mto::no_stl::optional::opt_ptr {
namespace opt_ptr = mto::no_stl::optional::opt_ptr;
}
#include "cpp_tools/defines.h"
namespace mto::no_stl::optional::opt_ptr {

UNITTEST() {
  int x = 123;
  auto const opt_p = opt_ptr_t<int>{&x};
  CHECK(**opt_p == 123);
  **opt_p = 66;
  if (auto const *p = opt_p.get_if()) {
    CHECK(*p == 66);
  } else {
    CHECK(false);
  }

  auto opt_q = opt_ptr_t<int const>{opt_p};
  CHECK(opt_q);
  CHECK(**opt_q == 66);

  auto opt_r = opt_q;
  opt_r = opt_p;
  CHECK(opt_r == opt_q);
  opt_r = nullptr;
  CHECK(!opt_r);
  CHECK(opt_r == nullptr);
}

}
