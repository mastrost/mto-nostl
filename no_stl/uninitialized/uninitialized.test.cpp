#include "./uninitialized_static_array.h"

#include "cpp_tools/unittest.h"
#include "no_stl/unique_ptr/unique_ptr.h"

namespace mto::no_stl::uninitialized::uninitialized {
}
#include "cpp_tools/defines.h"
namespace mto::no_stl::uninitialized::uninitialized {

namespace unique_ptr = ::mto::no_stl::unique_ptr;
using unique_ptr::unique_ptr_t;

UNITTEST() {
  {
    uninitialized_static_array_t<int, 3> array;
    array.copy_initialize<0>(10);
    CHECK(array.get<0>() == 10);
    array.copy_initialize(1, 20);
    CHECK(array.get(1) == 20);
    auto view = array.view_of();
    view.copy_initialize<2>(30);
    CHECK(view.get<2>() == 30);
    CHECK(view.get(2) == 30);
    array._delete();
  }

  {
    uninitialized_static_array_t<unique_ptr_t<int32_t>, 1> array;
    array.move_initialize<0>(unique_ptr_t<int32_t>(new int));
    auto array2 = array.get_initialized_move_of();
    array._delete();
    array2._delete();
  }

  {
    static_assert(alignof(uninitialized_static_array_t<int16_t, 1>) == alignof(int16_t));
  }
}

}
