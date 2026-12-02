
#include "./vector.h"
namespace mto::no_stl::vector::vector {
namespace vector = mto::no_stl::vector::vector;
}
#include "cpp_tools/defines.h"
namespace mto::no_stl::vector::vector {

struct value_t {
  int x;
  bool operator==(value_t o) const { return x == o.x; }
  bool operator<(value_t o) const { return x < o.x; }
  bool operator>(value_t o) const { return x > o.x; }
};

struct index_t {
  explicit index_t(size_t _i) : i(_i) {}
  explicit operator size_t() const { return i; }
  size_t i;

  bool operator<(index_t o) const { return i < o.i; }
  bool operator==(index_t o) const { return i == o.i; }
  bool operator!=(index_t o) const { return i != o.i; }
  void operator++() { ++i; }
  void operator--() { --i; }
  index_t operator-(index_t o) const { return index_t(i - o.i); }
};

void test_core() {
  vector_t<value_t, index_t> u;
  CHECK(u.is_empty());
  u.push_back({10});
  CHECK(!u.is_empty());
  CHECK(u.size() == index_t(1));
  CHECK(u.buffer_size() == index_t(2));
  u.push_back({20});
  CHECK(u.front() == value_t{10});
  CHECK(u.back() == value_t{20});
  CHECK(u.size() == index_t(2));
  CHECK(u.buffer_size() == index_t(2));
  u.push_back({30});
  CHECK(u.size() == index_t(3));
  CHECK(u.buffer_size() == index_t(6));

  CHECK(u[index_t(0)] == value_t{10});
  CHECK(u[index_t(1)] == value_t{20});
  CHECK(u[index_t(2)] == value_t{30});

  size_t size = 0;
  for (auto const x : u) {
    CHECK(u[index_t(size++)] == x);
  }
  CHECK(size == static_cast<size_t>(u.size()));

  for (auto &x : u) {
    x.x = 0;
  }
  for (auto const x : u) {
    CHECK(x == value_t{0});
  }

  auto const const_span = u.const_span_of();
  auto const span = u.span_of();
  (void)const_span;
  (void)span;

  auto v = u;
  v = u;
  CHECK(v == u);

  auto w = no_stl::move(v);
  CHECK(w == u);
  CHECK(v.size() == index_t(0));
  CHECK(v.buffer_size() == index_t(0));

  w[index_t(1)].x++;
  CHECK(w != u);

  auto const z = w;
  u = no_stl::move(w);
  CHECK(u == z);
  CHECK(w.size() == index_t(0));
  CHECK(w.buffer_size() == index_t(0));

  value_t *data = u.data();
  (void)data;

  auto const zz = vector_t<value_t, index_t>{{0}, {10}, {20}};
  for (auto const index : zz.foreach_index()) {
    CHECK(zz[index].x == int(index.i * 10));
  }
  vector_t<index_t> rindices;
  for (auto const &ri : zz.foreach_rindex()) {
    rindices.push_back(ri);
  }
  CHECK((rindices == vector_t<index_t>{index_t(2), index_t{1}, index_t{0}}));

  auto const zzz = vector_t<value_t, index_t>(index_t{3}, value_t{8});
  CHECK((zzz == vector_t<value_t, index_t>{{8}, {8}, {8}}));
}

void test_comparison() {
  typedef vector_t<value_t, index_t> u_t;
  CHECK(!(u_t{} < u_t{}));
  CHECK(!(u_t{{1}, {5}} < u_t{{1}, {5}}));

  CHECK((u_t{{0}, {5}} < u_t{{1}, {5}}));
  CHECK((u_t{{1}, {3}} < u_t{{1}, {5}}));
  CHECK(!(u_t{{1}, {8}} < u_t{{1}, {5}}));
  CHECK(!(u_t{{1}, {5}} < u_t{{1}, {4}}));

  CHECK((u_t{{1}, {5}} < u_t{{1}, {5}, {2}}));
  CHECK(!(u_t{{1}, {5}, {1}} < u_t{{1}, {5}}));
}

void test_sub_allocation() {
  struct line_t {
    line_t(size_t s) {
      for (size_t i = 0; i < s; ++i) {
        u.push_back(i);
      }
    }

    vector_t<char> u;
  };

  {
    vector_t<line_t> u;
    for (int i = 0; i < 100; ++i)
      u.push_back(line_t(0));

    u[12] = line_t(123);

    auto v = (u);
  }

  {
    vector_t<line_t> u;
    u.push_back(line_t(100));
    u.push_back(line_t(100));
    CHECK(u.size() == 2);
    u.pop_back();
    CHECK(u.size() == 1);
  }
}

void test_apply() {
  auto const f = [](int x) {
    return x + 1;
  };

  auto v = vector_t<int>{1, 2, 3}.apply(f).apply(f);
  CHECK((v == vector_t<int>{3, 4, 5}));
  v.apply(f);
  CHECK((v == vector_t<int>{4, 5, 6}));

  auto const t = [](int x) {
    return float(x) / 2;
  };

  auto const w = v.transform<float>(t);
  CHECK((w == vector_t<float>{2.f, 2.5f, 3.f}));
}

struct dst_elt_t {
public:
  explicit dst_elt_t(int i) : x(i) {
  }

  int x;
};

void test_static_cast() {
  vector_t<int> const u = {1, 2, 3};
  auto const v = static_cast<vector_t<dst_elt_t>>(u);
  CHECK(v[0].x == 1);
  CHECK(v[1].x == 2);
  CHECK(v[2].x == 3);
}

// Note: builder "-fsanitize=memory" pour être sur que le test soit significatif
void test_create_unitialized() {
  struct x_t {
    int *p_i;
    ~x_t() {
      (*p_i)++;
    }
  };

  auto u = vector_t<x_t>::create_uninitialized(2);

  int i = 0;
  u.copy_initialize(0, x_t{&i});
  u.copy_initialize(1, x_t{&i});

  auto v = u;
}

void tests() {
  test_core();
  test_comparison();
  test_sub_allocation();
  test_apply();
  test_static_cast();
  test_create_unitialized();
}

}

int main() {

mto::no_stl::vector
      ::tests();

  return 0;
}
