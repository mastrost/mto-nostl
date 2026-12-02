#pragma once
#include "./heap_variant.comparison.h"

// clang-format off
#define NO_STL_HEAP_VARIANT_NS                                                 \
mto::no_stl::variant::heap_variant
// clang-format on

#define INSTANCIATE_HEAP_VARIANT_OP_EQUALS(T) \
  template bool NO_STL_HEAP_VARIANT_NS::operator==(T const &, T const &);

#define INSTANCIATE_HEAP_VARIANT_COMPARISONS(T)                           \
  template bool NO_STL_HEAP_VARIANT_NS::operator==(T const &, T const &); \
  template bool NO_STL_HEAP_VARIANT_NS::operator!=(T const &, T const &); \
  template bool NO_STL_HEAP_VARIANT_NS::operator<(T const &, T const &);

namespace mto::no_stl::variant::heap_variant {
}
#include "cpp_tools/defines.h"
namespace mto::no_stl::variant::heap_variant {
template <typename _0_t>
bool operator==(heap_variant_t<_0_t> const &a, heap_variant_t<_0_t> const &b) {
  if (a.current != b.current)
    return false;
  switch (a.current) {
  case 0:
    return (*a.member_0 == *b.member_0);
  }
  __builtin_unreachable();
}
template <typename _0_t>
bool operator!=(heap_variant_t<_0_t> const &a, heap_variant_t<_0_t> const &b) {
  return !(a == b);
}
template <typename _0_t>
bool operator<(heap_variant_t<_0_t> const &a, heap_variant_t<_0_t> const &b) {
  if (a.current < b.current)
    return true;
  else if (a.current > b.current)
    return false;
  switch (a.current) {
  case 0:
    return (*a.member_0 < *b.member_0);
  }
  __builtin_unreachable();
}
template <typename _0_t, typename _1_t>
bool operator==(heap_variant_t<_0_t, _1_t> const &a,
                heap_variant_t<_0_t, _1_t> const &b) {
  if (a.current != b.current)
    return false;
  switch (a.current) {
  case 0:
    return (*a.member_0 == *b.member_0);
  case 1:
    return (*a.member_1 == *b.member_1);
  }
  __builtin_unreachable();
}
template <typename _0_t, typename _1_t>
bool operator!=(heap_variant_t<_0_t, _1_t> const &a,
                heap_variant_t<_0_t, _1_t> const &b) {
  return !(a == b);
}
template <typename _0_t, typename _1_t>
bool operator<(heap_variant_t<_0_t, _1_t> const &a,
               heap_variant_t<_0_t, _1_t> const &b) {
  if (a.current < b.current)
    return true;
  else if (a.current > b.current)
    return false;
  switch (a.current) {
  case 0:
    return (*a.member_0 < *b.member_0);
  case 1:
    return (*a.member_1 < *b.member_1);
  }
  __builtin_unreachable();
}
template <typename _0_t, typename _1_t, typename _2_t>
bool operator==(heap_variant_t<_0_t, _1_t, _2_t> const &a,
                heap_variant_t<_0_t, _1_t, _2_t> const &b) {
  if (a.current != b.current)
    return false;
  switch (a.current) {
  case 0:
    return (*a.member_0 == *b.member_0);
  case 1:
    return (*a.member_1 == *b.member_1);
  case 2:
    return (*a.member_2 == *b.member_2);
  }
  __builtin_unreachable();
}
template <typename _0_t, typename _1_t, typename _2_t>
bool operator!=(heap_variant_t<_0_t, _1_t, _2_t> const &a,
                heap_variant_t<_0_t, _1_t, _2_t> const &b) {
  return !(a == b);
}
template <typename _0_t, typename _1_t, typename _2_t>
bool operator<(heap_variant_t<_0_t, _1_t, _2_t> const &a,
               heap_variant_t<_0_t, _1_t, _2_t> const &b) {
  if (a.current < b.current)
    return true;
  else if (a.current > b.current)
    return false;
  switch (a.current) {
  case 0:
    return (*a.member_0 < *b.member_0);
  case 1:
    return (*a.member_1 < *b.member_1);
  case 2:
    return (*a.member_2 < *b.member_2);
  }
  __builtin_unreachable();
}
template <typename _0_t, typename _1_t, typename _2_t, typename _3_t>
bool operator==(heap_variant_t<_0_t, _1_t, _2_t, _3_t> const &a,
                heap_variant_t<_0_t, _1_t, _2_t, _3_t> const &b) {
  if (a.current != b.current)
    return false;
  switch (a.current) {
  case 0:
    return (*a.member_0 == *b.member_0);
  case 1:
    return (*a.member_1 == *b.member_1);
  case 2:
    return (*a.member_2 == *b.member_2);
  case 3:
    return (*a.member_3 == *b.member_3);
  }
  __builtin_unreachable();
}
template <typename _0_t, typename _1_t, typename _2_t, typename _3_t>
bool operator!=(heap_variant_t<_0_t, _1_t, _2_t, _3_t> const &a,
                heap_variant_t<_0_t, _1_t, _2_t, _3_t> const &b) {
  return !(a == b);
}
template <typename _0_t, typename _1_t, typename _2_t, typename _3_t>
bool operator<(heap_variant_t<_0_t, _1_t, _2_t, _3_t> const &a,
               heap_variant_t<_0_t, _1_t, _2_t, _3_t> const &b) {
  if (a.current < b.current)
    return true;
  else if (a.current > b.current)
    return false;
  switch (a.current) {
  case 0:
    return (*a.member_0 < *b.member_0);
  case 1:
    return (*a.member_1 < *b.member_1);
  case 2:
    return (*a.member_2 < *b.member_2);
  case 3:
    return (*a.member_3 < *b.member_3);
  }
  __builtin_unreachable();
}
template <typename _0_t,
          typename _1_t,
          typename _2_t,
          typename _3_t,
          typename _4_t>
bool operator==(heap_variant_t<_0_t, _1_t, _2_t, _3_t, _4_t> const &a,
                heap_variant_t<_0_t, _1_t, _2_t, _3_t, _4_t> const &b) {
  if (a.current != b.current)
    return false;
  switch (a.current) {
  case 0:
    return (*a.member_0 == *b.member_0);
  case 1:
    return (*a.member_1 == *b.member_1);
  case 2:
    return (*a.member_2 == *b.member_2);
  case 3:
    return (*a.member_3 == *b.member_3);
  case 4:
    return (*a.member_4 == *b.member_4);
  }
  __builtin_unreachable();
}
template <typename _0_t,
          typename _1_t,
          typename _2_t,
          typename _3_t,
          typename _4_t>
bool operator!=(heap_variant_t<_0_t, _1_t, _2_t, _3_t, _4_t> const &a,
                heap_variant_t<_0_t, _1_t, _2_t, _3_t, _4_t> const &b) {
  return !(a == b);
}
template <typename _0_t,
          typename _1_t,
          typename _2_t,
          typename _3_t,
          typename _4_t>
bool operator<(heap_variant_t<_0_t, _1_t, _2_t, _3_t, _4_t> const &a,
               heap_variant_t<_0_t, _1_t, _2_t, _3_t, _4_t> const &b) {
  if (a.current < b.current)
    return true;
  else if (a.current > b.current)
    return false;
  switch (a.current) {
  case 0:
    return (*a.member_0 < *b.member_0);
  case 1:
    return (*a.member_1 < *b.member_1);
  case 2:
    return (*a.member_2 < *b.member_2);
  case 3:
    return (*a.member_3 < *b.member_3);
  case 4:
    return (*a.member_4 < *b.member_4);
  }
  __builtin_unreachable();
}
template <typename _0_t,
          typename _1_t,
          typename _2_t,
          typename _3_t,
          typename _4_t,
          typename _5_t>
bool operator==(heap_variant_t<_0_t, _1_t, _2_t, _3_t, _4_t, _5_t> const &a,
                heap_variant_t<_0_t, _1_t, _2_t, _3_t, _4_t, _5_t> const &b) {
  if (a.current != b.current)
    return false;
  switch (a.current) {
  case 0:
    return (*a.member_0 == *b.member_0);
  case 1:
    return (*a.member_1 == *b.member_1);
  case 2:
    return (*a.member_2 == *b.member_2);
  case 3:
    return (*a.member_3 == *b.member_3);
  case 4:
    return (*a.member_4 == *b.member_4);
  case 5:
    return (*a.member_5 == *b.member_5);
  }
  __builtin_unreachable();
}
template <typename _0_t,
          typename _1_t,
          typename _2_t,
          typename _3_t,
          typename _4_t,
          typename _5_t>
bool operator!=(heap_variant_t<_0_t, _1_t, _2_t, _3_t, _4_t, _5_t> const &a,
                heap_variant_t<_0_t, _1_t, _2_t, _3_t, _4_t, _5_t> const &b) {
  return !(a == b);
}
template <typename _0_t,
          typename _1_t,
          typename _2_t,
          typename _3_t,
          typename _4_t,
          typename _5_t>
bool operator<(heap_variant_t<_0_t, _1_t, _2_t, _3_t, _4_t, _5_t> const &a,
               heap_variant_t<_0_t, _1_t, _2_t, _3_t, _4_t, _5_t> const &b) {
  if (a.current < b.current)
    return true;
  else if (a.current > b.current)
    return false;
  switch (a.current) {
  case 0:
    return (*a.member_0 < *b.member_0);
  case 1:
    return (*a.member_1 < *b.member_1);
  case 2:
    return (*a.member_2 < *b.member_2);
  case 3:
    return (*a.member_3 < *b.member_3);
  case 4:
    return (*a.member_4 < *b.member_4);
  case 5:
    return (*a.member_5 < *b.member_5);
  }
  __builtin_unreachable();
}
template <typename _0_t,
          typename _1_t,
          typename _2_t,
          typename _3_t,
          typename _4_t,
          typename _5_t,
          typename _6_t>
bool operator==(heap_variant_t<_0_t, _1_t, _2_t, _3_t, _4_t, _5_t, _6_t> const &a,
                heap_variant_t<_0_t, _1_t, _2_t, _3_t, _4_t, _5_t, _6_t> const &b) {
  if (a.current != b.current)
    return false;
  switch (a.current) {
  case 0:
    return (*a.member_0 == *b.member_0);
  case 1:
    return (*a.member_1 == *b.member_1);
  case 2:
    return (*a.member_2 == *b.member_2);
  case 3:
    return (*a.member_3 == *b.member_3);
  case 4:
    return (*a.member_4 == *b.member_4);
  case 5:
    return (*a.member_5 == *b.member_5);
  case 6:
    return (*a.member_6 == *b.member_6);
  }
  __builtin_unreachable();
}
template <typename _0_t,
          typename _1_t,
          typename _2_t,
          typename _3_t,
          typename _4_t,
          typename _5_t,
          typename _6_t>
bool operator!=(heap_variant_t<_0_t, _1_t, _2_t, _3_t, _4_t, _5_t, _6_t> const &a,
                heap_variant_t<_0_t, _1_t, _2_t, _3_t, _4_t, _5_t, _6_t> const &b) {
  return !(a == b);
}
template <typename _0_t,
          typename _1_t,
          typename _2_t,
          typename _3_t,
          typename _4_t,
          typename _5_t,
          typename _6_t>
bool operator<(heap_variant_t<_0_t, _1_t, _2_t, _3_t, _4_t, _5_t, _6_t> const &a,
               heap_variant_t<_0_t, _1_t, _2_t, _3_t, _4_t, _5_t, _6_t> const &b) {
  if (a.current < b.current)
    return true;
  else if (a.current > b.current)
    return false;
  switch (a.current) {
  case 0:
    return (*a.member_0 < *b.member_0);
  case 1:
    return (*a.member_1 < *b.member_1);
  case 2:
    return (*a.member_2 < *b.member_2);
  case 3:
    return (*a.member_3 < *b.member_3);
  case 4:
    return (*a.member_4 < *b.member_4);
  case 5:
    return (*a.member_5 < *b.member_5);
  case 6:
    return (*a.member_6 < *b.member_6);
  }
  __builtin_unreachable();
}
template <typename _0_t,
          typename _1_t,
          typename _2_t,
          typename _3_t,
          typename _4_t,
          typename _5_t,
          typename _6_t,
          typename _7_t>
bool operator==(
    heap_variant_t<_0_t, _1_t, _2_t, _3_t, _4_t, _5_t, _6_t, _7_t> const &a,
    heap_variant_t<_0_t, _1_t, _2_t, _3_t, _4_t, _5_t, _6_t, _7_t> const &b) {
  if (a.current != b.current)
    return false;
  switch (a.current) {
  case 0:
    return (*a.member_0 == *b.member_0);
  case 1:
    return (*a.member_1 == *b.member_1);
  case 2:
    return (*a.member_2 == *b.member_2);
  case 3:
    return (*a.member_3 == *b.member_3);
  case 4:
    return (*a.member_4 == *b.member_4);
  case 5:
    return (*a.member_5 == *b.member_5);
  case 6:
    return (*a.member_6 == *b.member_6);
  case 7:
    return (*a.member_7 == *b.member_7);
  }
  __builtin_unreachable();
}
template <typename _0_t,
          typename _1_t,
          typename _2_t,
          typename _3_t,
          typename _4_t,
          typename _5_t,
          typename _6_t,
          typename _7_t>
bool operator!=(
    heap_variant_t<_0_t, _1_t, _2_t, _3_t, _4_t, _5_t, _6_t, _7_t> const &a,
    heap_variant_t<_0_t, _1_t, _2_t, _3_t, _4_t, _5_t, _6_t, _7_t> const &b) {
  return !(a == b);
}
template <typename _0_t,
          typename _1_t,
          typename _2_t,
          typename _3_t,
          typename _4_t,
          typename _5_t,
          typename _6_t,
          typename _7_t>
bool operator<(
    heap_variant_t<_0_t, _1_t, _2_t, _3_t, _4_t, _5_t, _6_t, _7_t> const &a,
    heap_variant_t<_0_t, _1_t, _2_t, _3_t, _4_t, _5_t, _6_t, _7_t> const &b) {
  if (a.current < b.current)
    return true;
  else if (a.current > b.current)
    return false;
  switch (a.current) {
  case 0:
    return (*a.member_0 < *b.member_0);
  case 1:
    return (*a.member_1 < *b.member_1);
  case 2:
    return (*a.member_2 < *b.member_2);
  case 3:
    return (*a.member_3 < *b.member_3);
  case 4:
    return (*a.member_4 < *b.member_4);
  case 5:
    return (*a.member_5 < *b.member_5);
  case 6:
    return (*a.member_6 < *b.member_6);
  case 7:
    return (*a.member_7 < *b.member_7);
  }
  __builtin_unreachable();
}
template <typename _0_t,
          typename _1_t,
          typename _2_t,
          typename _3_t,
          typename _4_t,
          typename _5_t,
          typename _6_t,
          typename _7_t,
          typename _8_t>
bool operator==(
    heap_variant_t<_0_t, _1_t, _2_t, _3_t, _4_t, _5_t, _6_t, _7_t, _8_t> const &a,
    heap_variant_t<_0_t, _1_t, _2_t, _3_t, _4_t, _5_t, _6_t, _7_t, _8_t> const &b) {
  if (a.current != b.current)
    return false;
  switch (a.current) {
  case 0:
    return (*a.member_0 == *b.member_0);
  case 1:
    return (*a.member_1 == *b.member_1);
  case 2:
    return (*a.member_2 == *b.member_2);
  case 3:
    return (*a.member_3 == *b.member_3);
  case 4:
    return (*a.member_4 == *b.member_4);
  case 5:
    return (*a.member_5 == *b.member_5);
  case 6:
    return (*a.member_6 == *b.member_6);
  case 7:
    return (*a.member_7 == *b.member_7);
  case 8:
    return (*a.member_8 == *b.member_8);
  }
  __builtin_unreachable();
}
template <typename _0_t,
          typename _1_t,
          typename _2_t,
          typename _3_t,
          typename _4_t,
          typename _5_t,
          typename _6_t,
          typename _7_t,
          typename _8_t>
bool operator!=(
    heap_variant_t<_0_t, _1_t, _2_t, _3_t, _4_t, _5_t, _6_t, _7_t, _8_t> const &a,
    heap_variant_t<_0_t, _1_t, _2_t, _3_t, _4_t, _5_t, _6_t, _7_t, _8_t> const &b) {
  return !(a == b);
}
template <typename _0_t,
          typename _1_t,
          typename _2_t,
          typename _3_t,
          typename _4_t,
          typename _5_t,
          typename _6_t,
          typename _7_t,
          typename _8_t>
bool operator<(
    heap_variant_t<_0_t, _1_t, _2_t, _3_t, _4_t, _5_t, _6_t, _7_t, _8_t> const &a,
    heap_variant_t<_0_t, _1_t, _2_t, _3_t, _4_t, _5_t, _6_t, _7_t, _8_t> const &b) {
  if (a.current < b.current)
    return true;
  else if (a.current > b.current)
    return false;
  switch (a.current) {
  case 0:
    return (*a.member_0 < *b.member_0);
  case 1:
    return (*a.member_1 < *b.member_1);
  case 2:
    return (*a.member_2 < *b.member_2);
  case 3:
    return (*a.member_3 < *b.member_3);
  case 4:
    return (*a.member_4 < *b.member_4);
  case 5:
    return (*a.member_5 < *b.member_5);
  case 6:
    return (*a.member_6 < *b.member_6);
  case 7:
    return (*a.member_7 < *b.member_7);
  case 8:
    return (*a.member_8 < *b.member_8);
  }
  __builtin_unreachable();
}
template <typename _0_t,
          typename _1_t,
          typename _2_t,
          typename _3_t,
          typename _4_t,
          typename _5_t,
          typename _6_t,
          typename _7_t,
          typename _8_t,
          typename _9_t>
bool operator==(heap_variant_t<_0_t,
                               _1_t,
                               _2_t,
                               _3_t,
                               _4_t,
                               _5_t,
                               _6_t,
                               _7_t,
                               _8_t,
                               _9_t> const &a,
                heap_variant_t<_0_t,
                               _1_t,
                               _2_t,
                               _3_t,
                               _4_t,
                               _5_t,
                               _6_t,
                               _7_t,
                               _8_t,
                               _9_t> const &b) {
  if (a.current != b.current)
    return false;
  switch (a.current) {
  case 0:
    return (*a.member_0 == *b.member_0);
  case 1:
    return (*a.member_1 == *b.member_1);
  case 2:
    return (*a.member_2 == *b.member_2);
  case 3:
    return (*a.member_3 == *b.member_3);
  case 4:
    return (*a.member_4 == *b.member_4);
  case 5:
    return (*a.member_5 == *b.member_5);
  case 6:
    return (*a.member_6 == *b.member_6);
  case 7:
    return (*a.member_7 == *b.member_7);
  case 8:
    return (*a.member_8 == *b.member_8);
  case 9:
    return (*a.member_9 == *b.member_9);
  }
  __builtin_unreachable();
}
template <typename _0_t,
          typename _1_t,
          typename _2_t,
          typename _3_t,
          typename _4_t,
          typename _5_t,
          typename _6_t,
          typename _7_t,
          typename _8_t,
          typename _9_t>
bool operator!=(heap_variant_t<_0_t,
                               _1_t,
                               _2_t,
                               _3_t,
                               _4_t,
                               _5_t,
                               _6_t,
                               _7_t,
                               _8_t,
                               _9_t> const &a,
                heap_variant_t<_0_t,
                               _1_t,
                               _2_t,
                               _3_t,
                               _4_t,
                               _5_t,
                               _6_t,
                               _7_t,
                               _8_t,
                               _9_t> const &b) {
  return !(a == b);
}
template <typename _0_t,
          typename _1_t,
          typename _2_t,
          typename _3_t,
          typename _4_t,
          typename _5_t,
          typename _6_t,
          typename _7_t,
          typename _8_t,
          typename _9_t>
bool operator<(heap_variant_t<_0_t,
                              _1_t,
                              _2_t,
                              _3_t,
                              _4_t,
                              _5_t,
                              _6_t,
                              _7_t,
                              _8_t,
                              _9_t> const &a,
               heap_variant_t<_0_t,
                              _1_t,
                              _2_t,
                              _3_t,
                              _4_t,
                              _5_t,
                              _6_t,
                              _7_t,
                              _8_t,
                              _9_t> const &b) {
  if (a.current < b.current)
    return true;
  else if (a.current > b.current)
    return false;
  switch (a.current) {
  case 0:
    return (*a.member_0 < *b.member_0);
  case 1:
    return (*a.member_1 < *b.member_1);
  case 2:
    return (*a.member_2 < *b.member_2);
  case 3:
    return (*a.member_3 < *b.member_3);
  case 4:
    return (*a.member_4 < *b.member_4);
  case 5:
    return (*a.member_5 < *b.member_5);
  case 6:
    return (*a.member_6 < *b.member_6);
  case 7:
    return (*a.member_7 < *b.member_7);
  case 8:
    return (*a.member_8 < *b.member_8);
  case 9:
    return (*a.member_9 < *b.member_9);
  }
  __builtin_unreachable();
}
}
namespace mto::no_stl::variant {
  using namespace mto::no_stl::variant::heap_variant;
}
