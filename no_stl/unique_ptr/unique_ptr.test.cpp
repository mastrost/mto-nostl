#include "cpp_tools/unittest.h"

#include "./unique_ptr.h"
#include "./../utility.h"
namespace mto::no_stl::unique_ptr::unique_ptr {
namespace unique_ptr = mto::no_stl::unique_ptr::unique_ptr;
using mto::no_stl::utility::move;
}
#include "cpp_tools/defines.h"
namespace mto::no_stl::unique_ptr::unique_ptr {

template struct unique_ptr_t<int>;

struct i_t {
  int x;
};

struct a_t : i_t {
};

UNITTEST() {
  {
    auto p = unique_ptr_t<a_t>(new a_t{});
    (*p).x = 123;
    unique_ptr_t<i_t> q = move(p);
    CHECK(q->x == 123);

    auto z = unique_ptr_t<i_t>(new a_t{});
    q = move(z);
  }
  {
    auto p = unique_ptr_t<int32_t>();
    auto q = unique_ptr_t<int32_t>();
    CHECK(p == q);
    p = unique_ptr_t<int32_t>(new int(0));
    CHECK(p != q);
    q = unique_ptr_t<int32_t>(new int(0));
    CHECK(p == q);
    *p = 12;
    CHECK(p != q);
    *q = 12;
    CHECK(p == q);
  }
}

}
