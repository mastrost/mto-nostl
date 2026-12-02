
#include "./result.h"
#include "cpp_tools/unittest.h"
namespace mto::no_stl::result::result {
namespace result = mto::no_stl::result::result;
}
#include "cpp_tools/defines.h"
namespace mto::no_stl::result::result {

struct error_t {
  error_t operator()(error_t e) const {
    return {msg + e.msg};
  }

  int msg;
};

auto extend(int i) {
  return [i](error_t e) -> error_t {
    return {i + e.msg};
  };
}

result_t<int, error_t> f() {
  return error_t{10};
}

result_t<int, error_t> g() {
  // avec lambda pour enrichir
  auto x = GET_RES_EXT(f(), extend(100));
  return x;
}

result_t<int, error_t> h() {
  // avec error_t::operator()
  // (assez légitime pour un type d'erreur
  // enrichissable).
  auto x = GET_RES_EXT(f(), error_t{1000});
  return x;
}

UNITTEST() {
  CHECK(g().get_error_ptr()->msg == 110);
  CHECK(h().get_error_ptr()->msg == 1010);
}

template struct result_t<int, char const *>;

UNITTEST() {
  auto r = result_t<int, double>(123);
  CHECK(r && *r == 123 && *(r.get_ptr()) == 123);
  auto err = r;
  err = 3.14;

  CHECK(!err && (err.get_error() == 3.14) && (*(err.get_error_ptr()) == 3.14));

  r = err;
}

}
