#include "./heap_variant.impl.h"
#include "./heap_variant.comparison.impl.h"
#include "./heap_variant.large.impl.h"
#include "./heap_variant.large.comparison.impl.h"
#include "cpp_tools/unittest.h"

namespace mto::no_stl::variant::heap_variant {
}
#include "cpp_tools/defines.h"
namespace mto::no_stl::variant::heap_variant {

template struct heap_variant_t<int, char const *>;
template bool operator==(heap_variant_t<int> const &, heap_variant_t<int> const &);

template <size_t i>
struct x_t {};

UNITTEST() {
  heap_variant_t<int, char const *> v = 123;
  CHECK(v.is<int>());
  CHECK(!v.is<char const *>());
  CHECK((v.as<int>() == 123));

  heap_variant_t<int, double> w = 3.14;
  CHECK(w.is<double>());

  w.visit([](auto const &x) {
    return "coucou";
  });

  auto z = v;

  CHECK(z == v);
  CHECK(!(z != v));
  CHECK(!(z < v));
  z = 10;
  v = 20;
  CHECK(z < v);
  z = 'a';
  CHECK(v < z);

  // large
  {
    heap_variant_t<
        x_t<0>, x_t<1>, x_t<2>, x_t<3>, x_t<4>,
        x_t<5>, x_t<6>, x_t<7>, x_t<8>, x_t<9>,
        x_t<10>, x_t<11>, x_t<12>, x_t<13>, x_t<14>,
        x_t<15>, x_t<16>, x_t<17>>
        v = x_t<0>();
  }
}

}
