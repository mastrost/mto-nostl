#include "./pimpl.h"
#include "cpp_tools/unittest.h"
namespace mto::no_stl::tools::pimpl {
namespace pimpl = mto::no_stl::tools::pimpl;
}
#include "cpp_tools/defines.h"
namespace mto::no_stl::tools::pimpl {


struct a_impl_t;

struct a_t {
  a_t(int x);
  int f();
  bool operator==(a_t const &a) const;

  pimpl_t<a_impl_t, 4, 4> impl;
};

struct a_impl_t {
  a_impl_t(int _x) : x(_x) {}
  int f() {
    return x;
  }
  bool operator==(a_impl_t const &o) const {
    return x == o.x;
  }
  int x;
};

a_t::a_t(int x) : impl{x} {
}

bool a_t::operator==(a_t const &a) const {
  return *impl == *a.impl;
}

int a_t::f() {
  return impl->f();
}

UNITTEST() {
  auto a = a_t(12);
  auto b = a;
  CHECK(a.f() == 12);
  CHECK(b == a);
}

}
