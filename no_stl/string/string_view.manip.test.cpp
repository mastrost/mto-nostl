#include "cpp_tools/unittest.h"
#include <cstring>

#include "./string_view.manip.h"
namespace mto::no_stl::string::string_view {
namespace string_view = mto::no_stl::string::string_view;
}
#include "cpp_tools/defines.h"
namespace mto::no_stl::string::string_view {

using namespace literals;

void test_parse_valid_size_t() {
  CHECK(parse_valid_size_t({"123", 3}) == 123);
}

void test_find() {
  CHECK(!starts_with("12345"_sv, "012"_sv));
  CHECK(starts_with("12345"_sv, "12"_sv));
  CHECK(!starts_with("1"_sv, "12"_sv));

  CHECK(find_first("012345"_sv, '8') == opt_uint_t<size_t>::create_nullopt());
  CHECK(find_first("012345"_sv, '2') == opt_uint_t<size_t>(2));

  CHECK(find_first_pos("012345"_sv, "34"_sv) == opt_uint_t<size_t>(3));
  CHECK(!find_first_pos("012345"_sv, "X"_sv));
}

void test_get_line() {
  {
    auto str = ""_sv;
    auto const line = extract_line(str);
    CHECK(line == ""_sv);
    CHECK(str == ""_sv);
  }

  {
    auto str = "blabla"_sv;
    auto const line = extract_line(str);
    CHECK(line == "blabla"_sv);
    CHECK(str == ""_sv);
  }

  {
    auto str = "blabla\ntiti\toto\nxx"_sv;
    auto const line = extract_line(str);
    CHECK(line == "blabla"_sv);
    CHECK(str == "titi\toto\nxx"_sv);
  }
}

void test_split() {
  int i = 0;
  split("blabla/toto/titi/"_sv, '/', [&](string_view_t elt) {
    if (i == 0) {
      CHECK(elt == "blabla"_sv);
    } else if (i == 1) {
      CHECK(elt == "toto"_sv);
    } else if (i == 2) {
      CHECK(elt == "titi"_sv);
    } else if (i == 3) {
      CHECK(elt == ""_sv);
    }
    ++i;
  });
  CHECK(i == 4);
}

void test_c_str() {
  {
    auto const str = ""_sv;
    char c_str[128];
    CHECK(!copy_to_c_str(c_str, 0, str));
    CHECK(copy_to_c_str(c_str, 1, str));
    CHECK(strcmp(c_str, "") == 0);
  }
  {
    auto const str = "1234"_sv;
    char c_str[128];
    CHECK(!copy_to_c_str(c_str, 4, str));
    CHECK(copy_to_c_str(c_str, 5, str));
    CHECK(strcmp(c_str, "1234") == 0);
  }
}

UNITTEST() {
  test_parse_valid_size_t();
  test_find();
  test_get_line();
  test_split();
  test_c_str();
}
}
