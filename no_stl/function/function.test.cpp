#include "./function.h"


#include "cpp_tools/unittest.h"

#include "no_stl/tools/function_traits.h"
namespace mto::no_stl::function::function {
using mto::no_stl::tools::function_traits::has_signature;
}
#include "cpp_tools/defines.h"
namespace mto::no_stl::function::function {

int g_x;

void c_f(int i) {
  g_x = i;
}

struct a_t {
  int operator()(int i) {
    return i + 1;
  }
};

UNITTEST() {
  {
    int x;
    auto f = function_t<void(int)>([&](int i) {
      x = i;
    });
    function_t<void(int)> const g(&c_f);

    f(123);
    CHECK(x == 123);
    g(88);
    CHECK(g_x == 88);

    f = g;

    f(9);
    CHECK(g_x == 9);
  }

  {
    a_t a;
    auto f = function_t<int(int)>(a);
  }

  {
    a_t a;
    auto f = function_t<int(int)>(&a);
    CHECK(f(1) == 2);
  }
}

}
