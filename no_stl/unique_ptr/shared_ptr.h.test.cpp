
#include "./shared_ptr.h"
#include "cpp_tools/unittest.h"
#include "no_stl/utility.h"
namespace mto::no_stl::unique_ptr::shared_ptr {
namespace shared_ptr = mto::no_stl::unique_ptr::shared_ptr;
namespace utility = mto::no_stl::utility;
}
#include "cpp_tools/defines.h"
namespace mto::no_stl::unique_ptr::shared_ptr {

UNITTEST() {
  auto p = shared_ptr_t<int32_t>(new int32_t(123));
  CHECK(*p.get() == 123);
  CHECK(p.num_refs() == 1);
  {
    auto const q = p;
    CHECK(*q.get() == 123);
    CHECK(p.num_refs() == 2);
  }
  CHECK(p.num_refs() == 1);

  {
    auto const p2 = shared_ptr_t<int32_t>(new int32_t(666));
    p = p2;
    CHECK(*p.get() == 666);
  }

  {
    auto const p2 = shared_ptr_t<int32_t>(new int32_t(666));
    p = p2;
    CHECK(*p.get() == 666);
    auto p3 = utility::move(p);
  }

  {
    struct i_t {
    };

    struct a_t : i_t {
      a_t() {
        p = new int32_t(88);
      }
      ~a_t() {
        delete p;
      }

      int32_t *p;
    };

    auto const p = shared_ptr_t<i_t>(new a_t{});
  }
}

}
