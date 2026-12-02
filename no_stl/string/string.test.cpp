#include "./string.h"
#include "./std_hash.h"
#include "./string.std_stream.h"

#include "no_stl/unordered_set/unordered_set.impl.h"
#include "cpp_tools/unittest.h"
#include <cstring>

namespace mto::no_stl::string::string {
}
#include "cpp_tools/defines.h"
namespace mto::no_stl::string::string {

using namespace literal;

UNITTEST() {
  {
    string_t s = "toto";
    CHECK(s.size() == 4);
    string_t s2 = s;
    CHECK(s == s2);
    s = "blabla"_s;
    CHECK(s == "blabla");
    s = s2;
    CHECK(s == "toto");

    s2 = "toto";
    s2 += "titi";
    s2 += "tutu"_s;
    CHECK(s2 == "tototititutu");

    s = "a"_s + "b"_s + "c";
    CHECK(s == "abc");

    unordered_set::unordered_set_t<string_t> ss;
    ss.insert("123");
  }

  {
    auto const s = "toto" + "titi"_s;
    CHECK(s == "tototiti");
  }

  {
    auto const s = "blabla"_s;
    string_t t;
    for (auto const &c : s)
      t += c;
    CHECK(t == s);
  }

  {
    auto const s = "toto"_s;
    CHECK(strcmp(s.c_str_host().c_str(), "toto") == 0);
  }

  {
    auto const s = "blabla"_s;
    auto const expected_sub = "bla"_s;

    string_view_t sv = s;
    auto const sub_sv = sv.slice(3);
    CHECK(sub_sv == string_view_t(expected_sub));
  }
}

}
