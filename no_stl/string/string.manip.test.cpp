
#include "cpp_tools/unittest.h"

#include "./string.manip.h"
namespace mto::no_stl::string::string {
namespace string = mto::no_stl::string::string;
}
#include "cpp_tools/defines.h"
namespace mto::no_stl::string::string {

using namespace literal;

void test_read() {
  CHECK(!read<int32_t>(""));
  CHECK(!read<int32_t>("12asd"));

  CHECK(*read<int32_t>("123") == 123);
  CHECK(*read<int64_t>("123000123123") == 123'000'123'123);

  CHECK(*read<float>("3.14") == 3.14f);
  CHECK(*read<double>("3.14123") == 3.14123);
}

void test_case() {
  CHECK(to_lower("Dnxk;.k-DEDN123") == "dnxk;.k-dedn123");
  CHECK(to_upper("Dnxk;.k-DEDN123") == "DNXK;.K-DEDN123");
}

void test_to_string() {
  CHECK(large_int_str(0) == "0");
  CHECK(large_int_str(13) == "13");
  CHECK(large_int_str(123) == "123");
  CHECK(large_int_str(12'123) == "12'123");
  CHECK(large_int_str(88'012'123) == "88'012'123");
}

void test_replace() {
  auto const in = "X [toto] u[titi]";
  env_t env = {
      {"[toto]", "<blabla>"},
      {"[titi]", "<coucou>"},
  };
  auto const out = replace(in, env);
  CHECK(out == "X <blabla> u<coucou>");
}

void test_remove_char() {
  CHECK(remove_char("x012x34567x"_s, 'x') == "01234567"_s);
}

void test_split() {
  auto u = split("blabla/toto/titi"_s, '/');
  CHECK(u.size() == 3);
  CHECK(u[0] == "blabla");
  CHECK(u[1] == "toto");
  CHECK(u[2] == "titi");
}

void test_find() {
  CHECK(find("blablaX 1231", 'X') == 6);
  CHECK(find("", 'X') == NOT_FOUND);
  CHECK(find("blablaX 1231", 'Y') == NOT_FOUND);
}

void test_substr() {
  CHECK(substr("toto", 0, 4) == "toto");
  CHECK(substr("toto", 1, 3) == "oto");
  CHECK(substr("toto", 2, 1) == "t");
  CHECK(substr("toto", 3, 0) == "");
}

UNITTEST() {
  test_read();
  test_case();
  test_to_string();
  test_replace();
  test_remove_char();
  test_split();
  test_find();
  test_substr();
}

}
