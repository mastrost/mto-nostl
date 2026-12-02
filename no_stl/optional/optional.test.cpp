#include "./optional.h"
#include "cpp_tools/main.h"
#include "no_stl/tools/comparison_operators.h"

namespace mto::no_stl::optional::optional {
}
#include "cpp_tools/defines.h"
namespace mto::no_stl::optional::optional {

optional_t<int> get() {
  return {};
}

struct a_t {
  int x;
  double y;
};

DECLARE_COMPARISON_OPS(a_t, 2);

MAIN(argc, argv) {
  {
    auto o = get();
    CHECK(!o);
    auto const u = 123;
    o = u;
    CHECK(o);
    o = nullopt_t{};
    CHECK(!o);

    o = 88;
    CHECK(*o == 88);
    (*o) = 123;
    CHECK(*o == 123);

    if (auto *i = o.as_ptr())
      (*i) = 9;

    CHECK(o && (*o) == 9);
  }

  {
    auto const u = optional_t<a_t>(a_t{123, 3.14});
    CHECK(u->x == 123);
    CHECK(u == u);

    auto const v = optional_t<a_t>();
    CHECK(u != v);

    CHECK(u != nullopt_t());
    CHECK((u == a_t{123, 3.14}));
    CHECK((u != a_t{121, 3.14}));
  }

  {
    struct dyn_int_t {
      dyn_int_t(dyn_int_t const &o) : dyn_int_t(*o.p) {}
      void operator=(dyn_int_t const &o) { *p = *o.p; }

      dyn_int_t(dyn_int_t &&o) : dyn_int_t(*o.p) {}
      void operator=(dyn_int_t &&o) { *p = *o.p; }

      dyn_int_t(int x) { p = new int(x); }
      ~dyn_int_t() { delete p; }

      int get() { return *p; }
      int *p;
    };

    optional_t<dyn_int_t> opt;
    opt = dyn_int_t(123);
    opt = dyn_int_t(3);

    auto opt2 = optional_t<dyn_int_t>(opt);
    auto opt3 = no_stl::move(opt2);
    CHECK(opt3 && opt3->get() == 3);

    auto opt4 = opt3;
    opt4 = nullopt_t{};
    opt4 = nullopt_t{};
  }

  {
    CHECK(!(optional_t<int>() < optional_t<int>()));
    CHECK(!(optional_t<int>(1) < optional_t<int>(1)));
    CHECK(!(optional_t<int>(8) < optional_t<int>(3)));
    CHECK(!(optional_t<int>(8) < optional_t<int>(8)));

    CHECK(optional_t<int>(1) < optional_t<int>(3));
    CHECK(optional_t<int>() < optional_t<int>(3));
    CHECK(!(optional_t<int>(3) < optional_t<int>()));
  }

  {
    optional_t<float const> x = 123;
    optional_t<int> y;
    y = x;
    CHECK(y && *y == 123);
  }
  return 0;
}

}
