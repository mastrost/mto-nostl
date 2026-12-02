
#include "cpp_tools/unittest.h"

#include "./unordered_map.impl.h"
#include "./unordered_map.comparison.impl.h"
#include "./../utility.h"
namespace mto::no_stl::unordered_map::unordered_map {
namespace unordered_map = mto::no_stl::unordered_map::unordered_map;
namespace unordered_map = mto::no_stl::unordered_map::unordered_map;
namespace utility = mto::no_stl::utility;
}
#include "cpp_tools/defines.h"
namespace mto::no_stl::unordered_map::unordered_map {

// INSTANCIATE_UNORDERED_MAP(int, int);

UNITTEST() {
  {
    unordered_map_t<int, double> m;
    m.insert({123, 3.14});
    CHECK(m.size() == 1);

    CHECK(m.find(66) == m.end());

    auto const opt_p_x = m.get_if(123);
    CHECK(opt_p_x);
    if (auto const *p_x = opt_p_x.get_if()) {
      CHECK(*p_x == 3.14);
    }

    CHECK(**m.get_if(123) == 3.14);
    CHECK(m.get_if(1230) == nullptr);

    CHECK(*m.get(55, 66) == 66);
    CHECK(m.get_if(55) != nullptr);
    CHECK(**m.get_if(55) == 66);
  }

  {
    unordered_map_t<int, double> const m = {{1, 10.}, {2, 20.}, {3, 30}};
    int i = 0;
    double x = 0;
    for (auto const &e : m) {
      i += e.key;
      x += e.value;
    }
    CHECK(m.size() == 3);
    CHECK(i == 6 && x == 60.);
  }

  {
    unordered_map_t<int, double> m = {{1, 10.}, {2, 20.}, {3, 30}};
    int i = 0;
    double x = 0;
    for (auto const &e : m) {
      i += e.key;
      x += e.value;
    }
    CHECK(i == 6 && x == 60.);
    m.erase(2);
    CHECK(m.size() == 2);
    m.erase(m.find(3));
    CHECK(m.size() == 1);
  }

  {
    unordered_map_t<char, int> const m = {{'c', 12}, {'x', 66}};
    auto p = m;
    CHECK(p == m);
    auto const q = no_stl::move(m);
    CHECK(q == p);
    CHECK(q == p);
    CHECK(m.size() == 2);

    auto a = unordered_map_t<char, int>{{'x', 0}, {'y', 1}};
    p = a;
    CHECK(p == a);
    p = std::move(a);
    CHECK(a.size() == 0);

    CHECK((*p.find('y')).value == 1);
    p.replace({'y', 3});
    CHECK((*p.find('y')).value == 3);
  }

  {
    unordered_map_t<char, int> m = {{'c', 12}, {'x', 66}};
    auto const x = m.find('c');
    (*x).value = 123;
    CHECK((*x).value == 123);
  }
}

}
