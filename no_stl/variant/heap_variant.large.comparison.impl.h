#pragma once
#include "./heap_variant.large.comparison.h"

// clang-format off
#define NO_STL_HEAP_VARIANT_NS                                                 \
mto::no_stl::variant::heap_variant
// clang-format on

#define INSTANCIATE_HEAP_VARIANT_COMPARISONS(T)                           \
  template bool NO_STL_HEAP_VARIANT_NS::operator==(T const &, T const &); \
  template bool NO_STL_HEAP_VARIANT_NS::operator!=(T const &, T const &); \
  template bool NO_STL_HEAP_VARIANT_NS::operator<(T const &, T const &);

namespace mto::no_stl::variant::heap_variant {
}
#include "cpp_tools/defines.h"
namespace mto::no_stl::variant::heap_variant {
template <typename _0_t,
          typename _1_t,
          typename _2_t,
          typename _3_t,
          typename _4_t,
          typename _5_t,
          typename _6_t,
          typename _7_t,
          typename _8_t,
          typename _9_t,
          typename _10_t>
bool operator==(heap_variant_t<_0_t,
                               _1_t,
                               _2_t,
                               _3_t,
                               _4_t,
                               _5_t,
                               _6_t,
                               _7_t,
                               _8_t,
                               _9_t,
                               _10_t> const &a,
                heap_variant_t<_0_t,
                               _1_t,
                               _2_t,
                               _3_t,
                               _4_t,
                               _5_t,
                               _6_t,
                               _7_t,
                               _8_t,
                               _9_t,
                               _10_t> const &b) {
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
  case 10:
    return (*a.member_10 == *b.member_10);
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
          typename _9_t,
          typename _10_t>
bool operator!=(heap_variant_t<_0_t,
                               _1_t,
                               _2_t,
                               _3_t,
                               _4_t,
                               _5_t,
                               _6_t,
                               _7_t,
                               _8_t,
                               _9_t,
                               _10_t> const &a,
                heap_variant_t<_0_t,
                               _1_t,
                               _2_t,
                               _3_t,
                               _4_t,
                               _5_t,
                               _6_t,
                               _7_t,
                               _8_t,
                               _9_t,
                               _10_t> const &b) {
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
          typename _9_t,
          typename _10_t>
bool operator<(heap_variant_t<_0_t,
                              _1_t,
                              _2_t,
                              _3_t,
                              _4_t,
                              _5_t,
                              _6_t,
                              _7_t,
                              _8_t,
                              _9_t,
                              _10_t> const &a,
               heap_variant_t<_0_t,
                              _1_t,
                              _2_t,
                              _3_t,
                              _4_t,
                              _5_t,
                              _6_t,
                              _7_t,
                              _8_t,
                              _9_t,
                              _10_t> const &b) {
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
  case 10:
    return (*a.member_10 < *b.member_10);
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
          typename _9_t,
          typename _10_t,
          typename _11_t>
bool operator==(heap_variant_t<_0_t,
                               _1_t,
                               _2_t,
                               _3_t,
                               _4_t,
                               _5_t,
                               _6_t,
                               _7_t,
                               _8_t,
                               _9_t,
                               _10_t,
                               _11_t> const &a,
                heap_variant_t<_0_t,
                               _1_t,
                               _2_t,
                               _3_t,
                               _4_t,
                               _5_t,
                               _6_t,
                               _7_t,
                               _8_t,
                               _9_t,
                               _10_t,
                               _11_t> const &b) {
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
  case 10:
    return (*a.member_10 == *b.member_10);
  case 11:
    return (*a.member_11 == *b.member_11);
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
          typename _9_t,
          typename _10_t,
          typename _11_t>
bool operator!=(heap_variant_t<_0_t,
                               _1_t,
                               _2_t,
                               _3_t,
                               _4_t,
                               _5_t,
                               _6_t,
                               _7_t,
                               _8_t,
                               _9_t,
                               _10_t,
                               _11_t> const &a,
                heap_variant_t<_0_t,
                               _1_t,
                               _2_t,
                               _3_t,
                               _4_t,
                               _5_t,
                               _6_t,
                               _7_t,
                               _8_t,
                               _9_t,
                               _10_t,
                               _11_t> const &b) {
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
          typename _9_t,
          typename _10_t,
          typename _11_t>
bool operator<(heap_variant_t<_0_t,
                              _1_t,
                              _2_t,
                              _3_t,
                              _4_t,
                              _5_t,
                              _6_t,
                              _7_t,
                              _8_t,
                              _9_t,
                              _10_t,
                              _11_t> const &a,
               heap_variant_t<_0_t,
                              _1_t,
                              _2_t,
                              _3_t,
                              _4_t,
                              _5_t,
                              _6_t,
                              _7_t,
                              _8_t,
                              _9_t,
                              _10_t,
                              _11_t> const &b) {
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
  case 10:
    return (*a.member_10 < *b.member_10);
  case 11:
    return (*a.member_11 < *b.member_11);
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
          typename _9_t,
          typename _10_t,
          typename _11_t,
          typename _12_t>
bool operator==(heap_variant_t<_0_t,
                               _1_t,
                               _2_t,
                               _3_t,
                               _4_t,
                               _5_t,
                               _6_t,
                               _7_t,
                               _8_t,
                               _9_t,
                               _10_t,
                               _11_t,
                               _12_t> const &a,
                heap_variant_t<_0_t,
                               _1_t,
                               _2_t,
                               _3_t,
                               _4_t,
                               _5_t,
                               _6_t,
                               _7_t,
                               _8_t,
                               _9_t,
                               _10_t,
                               _11_t,
                               _12_t> const &b) {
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
  case 10:
    return (*a.member_10 == *b.member_10);
  case 11:
    return (*a.member_11 == *b.member_11);
  case 12:
    return (*a.member_12 == *b.member_12);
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
          typename _9_t,
          typename _10_t,
          typename _11_t,
          typename _12_t>
bool operator!=(heap_variant_t<_0_t,
                               _1_t,
                               _2_t,
                               _3_t,
                               _4_t,
                               _5_t,
                               _6_t,
                               _7_t,
                               _8_t,
                               _9_t,
                               _10_t,
                               _11_t,
                               _12_t> const &a,
                heap_variant_t<_0_t,
                               _1_t,
                               _2_t,
                               _3_t,
                               _4_t,
                               _5_t,
                               _6_t,
                               _7_t,
                               _8_t,
                               _9_t,
                               _10_t,
                               _11_t,
                               _12_t> const &b) {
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
          typename _9_t,
          typename _10_t,
          typename _11_t,
          typename _12_t>
bool operator<(heap_variant_t<_0_t,
                              _1_t,
                              _2_t,
                              _3_t,
                              _4_t,
                              _5_t,
                              _6_t,
                              _7_t,
                              _8_t,
                              _9_t,
                              _10_t,
                              _11_t,
                              _12_t> const &a,
               heap_variant_t<_0_t,
                              _1_t,
                              _2_t,
                              _3_t,
                              _4_t,
                              _5_t,
                              _6_t,
                              _7_t,
                              _8_t,
                              _9_t,
                              _10_t,
                              _11_t,
                              _12_t> const &b) {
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
  case 10:
    return (*a.member_10 < *b.member_10);
  case 11:
    return (*a.member_11 < *b.member_11);
  case 12:
    return (*a.member_12 < *b.member_12);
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
          typename _9_t,
          typename _10_t,
          typename _11_t,
          typename _12_t,
          typename _13_t>
bool operator==(heap_variant_t<_0_t,
                               _1_t,
                               _2_t,
                               _3_t,
                               _4_t,
                               _5_t,
                               _6_t,
                               _7_t,
                               _8_t,
                               _9_t,
                               _10_t,
                               _11_t,
                               _12_t,
                               _13_t> const &a,
                heap_variant_t<_0_t,
                               _1_t,
                               _2_t,
                               _3_t,
                               _4_t,
                               _5_t,
                               _6_t,
                               _7_t,
                               _8_t,
                               _9_t,
                               _10_t,
                               _11_t,
                               _12_t,
                               _13_t> const &b) {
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
  case 10:
    return (*a.member_10 == *b.member_10);
  case 11:
    return (*a.member_11 == *b.member_11);
  case 12:
    return (*a.member_12 == *b.member_12);
  case 13:
    return (*a.member_13 == *b.member_13);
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
          typename _9_t,
          typename _10_t,
          typename _11_t,
          typename _12_t,
          typename _13_t>
bool operator!=(heap_variant_t<_0_t,
                               _1_t,
                               _2_t,
                               _3_t,
                               _4_t,
                               _5_t,
                               _6_t,
                               _7_t,
                               _8_t,
                               _9_t,
                               _10_t,
                               _11_t,
                               _12_t,
                               _13_t> const &a,
                heap_variant_t<_0_t,
                               _1_t,
                               _2_t,
                               _3_t,
                               _4_t,
                               _5_t,
                               _6_t,
                               _7_t,
                               _8_t,
                               _9_t,
                               _10_t,
                               _11_t,
                               _12_t,
                               _13_t> const &b) {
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
          typename _9_t,
          typename _10_t,
          typename _11_t,
          typename _12_t,
          typename _13_t>
bool operator<(heap_variant_t<_0_t,
                              _1_t,
                              _2_t,
                              _3_t,
                              _4_t,
                              _5_t,
                              _6_t,
                              _7_t,
                              _8_t,
                              _9_t,
                              _10_t,
                              _11_t,
                              _12_t,
                              _13_t> const &a,
               heap_variant_t<_0_t,
                              _1_t,
                              _2_t,
                              _3_t,
                              _4_t,
                              _5_t,
                              _6_t,
                              _7_t,
                              _8_t,
                              _9_t,
                              _10_t,
                              _11_t,
                              _12_t,
                              _13_t> const &b) {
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
  case 10:
    return (*a.member_10 < *b.member_10);
  case 11:
    return (*a.member_11 < *b.member_11);
  case 12:
    return (*a.member_12 < *b.member_12);
  case 13:
    return (*a.member_13 < *b.member_13);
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
          typename _9_t,
          typename _10_t,
          typename _11_t,
          typename _12_t,
          typename _13_t,
          typename _14_t>
bool operator==(heap_variant_t<_0_t,
                               _1_t,
                               _2_t,
                               _3_t,
                               _4_t,
                               _5_t,
                               _6_t,
                               _7_t,
                               _8_t,
                               _9_t,
                               _10_t,
                               _11_t,
                               _12_t,
                               _13_t,
                               _14_t> const &a,
                heap_variant_t<_0_t,
                               _1_t,
                               _2_t,
                               _3_t,
                               _4_t,
                               _5_t,
                               _6_t,
                               _7_t,
                               _8_t,
                               _9_t,
                               _10_t,
                               _11_t,
                               _12_t,
                               _13_t,
                               _14_t> const &b) {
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
  case 10:
    return (*a.member_10 == *b.member_10);
  case 11:
    return (*a.member_11 == *b.member_11);
  case 12:
    return (*a.member_12 == *b.member_12);
  case 13:
    return (*a.member_13 == *b.member_13);
  case 14:
    return (*a.member_14 == *b.member_14);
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
          typename _9_t,
          typename _10_t,
          typename _11_t,
          typename _12_t,
          typename _13_t,
          typename _14_t>
bool operator!=(heap_variant_t<_0_t,
                               _1_t,
                               _2_t,
                               _3_t,
                               _4_t,
                               _5_t,
                               _6_t,
                               _7_t,
                               _8_t,
                               _9_t,
                               _10_t,
                               _11_t,
                               _12_t,
                               _13_t,
                               _14_t> const &a,
                heap_variant_t<_0_t,
                               _1_t,
                               _2_t,
                               _3_t,
                               _4_t,
                               _5_t,
                               _6_t,
                               _7_t,
                               _8_t,
                               _9_t,
                               _10_t,
                               _11_t,
                               _12_t,
                               _13_t,
                               _14_t> const &b) {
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
          typename _9_t,
          typename _10_t,
          typename _11_t,
          typename _12_t,
          typename _13_t,
          typename _14_t>
bool operator<(heap_variant_t<_0_t,
                              _1_t,
                              _2_t,
                              _3_t,
                              _4_t,
                              _5_t,
                              _6_t,
                              _7_t,
                              _8_t,
                              _9_t,
                              _10_t,
                              _11_t,
                              _12_t,
                              _13_t,
                              _14_t> const &a,
               heap_variant_t<_0_t,
                              _1_t,
                              _2_t,
                              _3_t,
                              _4_t,
                              _5_t,
                              _6_t,
                              _7_t,
                              _8_t,
                              _9_t,
                              _10_t,
                              _11_t,
                              _12_t,
                              _13_t,
                              _14_t> const &b) {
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
  case 10:
    return (*a.member_10 < *b.member_10);
  case 11:
    return (*a.member_11 < *b.member_11);
  case 12:
    return (*a.member_12 < *b.member_12);
  case 13:
    return (*a.member_13 < *b.member_13);
  case 14:
    return (*a.member_14 < *b.member_14);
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
          typename _9_t,
          typename _10_t,
          typename _11_t,
          typename _12_t,
          typename _13_t,
          typename _14_t,
          typename _15_t>
bool operator==(heap_variant_t<_0_t,
                               _1_t,
                               _2_t,
                               _3_t,
                               _4_t,
                               _5_t,
                               _6_t,
                               _7_t,
                               _8_t,
                               _9_t,
                               _10_t,
                               _11_t,
                               _12_t,
                               _13_t,
                               _14_t,
                               _15_t> const &a,
                heap_variant_t<_0_t,
                               _1_t,
                               _2_t,
                               _3_t,
                               _4_t,
                               _5_t,
                               _6_t,
                               _7_t,
                               _8_t,
                               _9_t,
                               _10_t,
                               _11_t,
                               _12_t,
                               _13_t,
                               _14_t,
                               _15_t> const &b) {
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
  case 10:
    return (*a.member_10 == *b.member_10);
  case 11:
    return (*a.member_11 == *b.member_11);
  case 12:
    return (*a.member_12 == *b.member_12);
  case 13:
    return (*a.member_13 == *b.member_13);
  case 14:
    return (*a.member_14 == *b.member_14);
  case 15:
    return (*a.member_15 == *b.member_15);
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
          typename _9_t,
          typename _10_t,
          typename _11_t,
          typename _12_t,
          typename _13_t,
          typename _14_t,
          typename _15_t>
bool operator!=(heap_variant_t<_0_t,
                               _1_t,
                               _2_t,
                               _3_t,
                               _4_t,
                               _5_t,
                               _6_t,
                               _7_t,
                               _8_t,
                               _9_t,
                               _10_t,
                               _11_t,
                               _12_t,
                               _13_t,
                               _14_t,
                               _15_t> const &a,
                heap_variant_t<_0_t,
                               _1_t,
                               _2_t,
                               _3_t,
                               _4_t,
                               _5_t,
                               _6_t,
                               _7_t,
                               _8_t,
                               _9_t,
                               _10_t,
                               _11_t,
                               _12_t,
                               _13_t,
                               _14_t,
                               _15_t> const &b) {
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
          typename _9_t,
          typename _10_t,
          typename _11_t,
          typename _12_t,
          typename _13_t,
          typename _14_t,
          typename _15_t>
bool operator<(heap_variant_t<_0_t,
                              _1_t,
                              _2_t,
                              _3_t,
                              _4_t,
                              _5_t,
                              _6_t,
                              _7_t,
                              _8_t,
                              _9_t,
                              _10_t,
                              _11_t,
                              _12_t,
                              _13_t,
                              _14_t,
                              _15_t> const &a,
               heap_variant_t<_0_t,
                              _1_t,
                              _2_t,
                              _3_t,
                              _4_t,
                              _5_t,
                              _6_t,
                              _7_t,
                              _8_t,
                              _9_t,
                              _10_t,
                              _11_t,
                              _12_t,
                              _13_t,
                              _14_t,
                              _15_t> const &b) {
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
  case 10:
    return (*a.member_10 < *b.member_10);
  case 11:
    return (*a.member_11 < *b.member_11);
  case 12:
    return (*a.member_12 < *b.member_12);
  case 13:
    return (*a.member_13 < *b.member_13);
  case 14:
    return (*a.member_14 < *b.member_14);
  case 15:
    return (*a.member_15 < *b.member_15);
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
          typename _9_t,
          typename _10_t,
          typename _11_t,
          typename _12_t,
          typename _13_t,
          typename _14_t,
          typename _15_t,
          typename _16_t>
bool operator==(heap_variant_t<_0_t,
                               _1_t,
                               _2_t,
                               _3_t,
                               _4_t,
                               _5_t,
                               _6_t,
                               _7_t,
                               _8_t,
                               _9_t,
                               _10_t,
                               _11_t,
                               _12_t,
                               _13_t,
                               _14_t,
                               _15_t,
                               _16_t> const &a,
                heap_variant_t<_0_t,
                               _1_t,
                               _2_t,
                               _3_t,
                               _4_t,
                               _5_t,
                               _6_t,
                               _7_t,
                               _8_t,
                               _9_t,
                               _10_t,
                               _11_t,
                               _12_t,
                               _13_t,
                               _14_t,
                               _15_t,
                               _16_t> const &b) {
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
  case 10:
    return (*a.member_10 == *b.member_10);
  case 11:
    return (*a.member_11 == *b.member_11);
  case 12:
    return (*a.member_12 == *b.member_12);
  case 13:
    return (*a.member_13 == *b.member_13);
  case 14:
    return (*a.member_14 == *b.member_14);
  case 15:
    return (*a.member_15 == *b.member_15);
  case 16:
    return (*a.member_16 == *b.member_16);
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
          typename _9_t,
          typename _10_t,
          typename _11_t,
          typename _12_t,
          typename _13_t,
          typename _14_t,
          typename _15_t,
          typename _16_t>
bool operator!=(heap_variant_t<_0_t,
                               _1_t,
                               _2_t,
                               _3_t,
                               _4_t,
                               _5_t,
                               _6_t,
                               _7_t,
                               _8_t,
                               _9_t,
                               _10_t,
                               _11_t,
                               _12_t,
                               _13_t,
                               _14_t,
                               _15_t,
                               _16_t> const &a,
                heap_variant_t<_0_t,
                               _1_t,
                               _2_t,
                               _3_t,
                               _4_t,
                               _5_t,
                               _6_t,
                               _7_t,
                               _8_t,
                               _9_t,
                               _10_t,
                               _11_t,
                               _12_t,
                               _13_t,
                               _14_t,
                               _15_t,
                               _16_t> const &b) {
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
          typename _9_t,
          typename _10_t,
          typename _11_t,
          typename _12_t,
          typename _13_t,
          typename _14_t,
          typename _15_t,
          typename _16_t>
bool operator<(heap_variant_t<_0_t,
                              _1_t,
                              _2_t,
                              _3_t,
                              _4_t,
                              _5_t,
                              _6_t,
                              _7_t,
                              _8_t,
                              _9_t,
                              _10_t,
                              _11_t,
                              _12_t,
                              _13_t,
                              _14_t,
                              _15_t,
                              _16_t> const &a,
               heap_variant_t<_0_t,
                              _1_t,
                              _2_t,
                              _3_t,
                              _4_t,
                              _5_t,
                              _6_t,
                              _7_t,
                              _8_t,
                              _9_t,
                              _10_t,
                              _11_t,
                              _12_t,
                              _13_t,
                              _14_t,
                              _15_t,
                              _16_t> const &b) {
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
  case 10:
    return (*a.member_10 < *b.member_10);
  case 11:
    return (*a.member_11 < *b.member_11);
  case 12:
    return (*a.member_12 < *b.member_12);
  case 13:
    return (*a.member_13 < *b.member_13);
  case 14:
    return (*a.member_14 < *b.member_14);
  case 15:
    return (*a.member_15 < *b.member_15);
  case 16:
    return (*a.member_16 < *b.member_16);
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
          typename _9_t,
          typename _10_t,
          typename _11_t,
          typename _12_t,
          typename _13_t,
          typename _14_t,
          typename _15_t,
          typename _16_t,
          typename _17_t>
bool operator==(heap_variant_t<_0_t,
                               _1_t,
                               _2_t,
                               _3_t,
                               _4_t,
                               _5_t,
                               _6_t,
                               _7_t,
                               _8_t,
                               _9_t,
                               _10_t,
                               _11_t,
                               _12_t,
                               _13_t,
                               _14_t,
                               _15_t,
                               _16_t,
                               _17_t> const &a,
                heap_variant_t<_0_t,
                               _1_t,
                               _2_t,
                               _3_t,
                               _4_t,
                               _5_t,
                               _6_t,
                               _7_t,
                               _8_t,
                               _9_t,
                               _10_t,
                               _11_t,
                               _12_t,
                               _13_t,
                               _14_t,
                               _15_t,
                               _16_t,
                               _17_t> const &b) {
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
  case 10:
    return (*a.member_10 == *b.member_10);
  case 11:
    return (*a.member_11 == *b.member_11);
  case 12:
    return (*a.member_12 == *b.member_12);
  case 13:
    return (*a.member_13 == *b.member_13);
  case 14:
    return (*a.member_14 == *b.member_14);
  case 15:
    return (*a.member_15 == *b.member_15);
  case 16:
    return (*a.member_16 == *b.member_16);
  case 17:
    return (*a.member_17 == *b.member_17);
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
          typename _9_t,
          typename _10_t,
          typename _11_t,
          typename _12_t,
          typename _13_t,
          typename _14_t,
          typename _15_t,
          typename _16_t,
          typename _17_t>
bool operator!=(heap_variant_t<_0_t,
                               _1_t,
                               _2_t,
                               _3_t,
                               _4_t,
                               _5_t,
                               _6_t,
                               _7_t,
                               _8_t,
                               _9_t,
                               _10_t,
                               _11_t,
                               _12_t,
                               _13_t,
                               _14_t,
                               _15_t,
                               _16_t,
                               _17_t> const &a,
                heap_variant_t<_0_t,
                               _1_t,
                               _2_t,
                               _3_t,
                               _4_t,
                               _5_t,
                               _6_t,
                               _7_t,
                               _8_t,
                               _9_t,
                               _10_t,
                               _11_t,
                               _12_t,
                               _13_t,
                               _14_t,
                               _15_t,
                               _16_t,
                               _17_t> const &b) {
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
          typename _9_t,
          typename _10_t,
          typename _11_t,
          typename _12_t,
          typename _13_t,
          typename _14_t,
          typename _15_t,
          typename _16_t,
          typename _17_t>
bool operator<(heap_variant_t<_0_t,
                              _1_t,
                              _2_t,
                              _3_t,
                              _4_t,
                              _5_t,
                              _6_t,
                              _7_t,
                              _8_t,
                              _9_t,
                              _10_t,
                              _11_t,
                              _12_t,
                              _13_t,
                              _14_t,
                              _15_t,
                              _16_t,
                              _17_t> const &a,
               heap_variant_t<_0_t,
                              _1_t,
                              _2_t,
                              _3_t,
                              _4_t,
                              _5_t,
                              _6_t,
                              _7_t,
                              _8_t,
                              _9_t,
                              _10_t,
                              _11_t,
                              _12_t,
                              _13_t,
                              _14_t,
                              _15_t,
                              _16_t,
                              _17_t> const &b) {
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
  case 10:
    return (*a.member_10 < *b.member_10);
  case 11:
    return (*a.member_11 < *b.member_11);
  case 12:
    return (*a.member_12 < *b.member_12);
  case 13:
    return (*a.member_13 < *b.member_13);
  case 14:
    return (*a.member_14 < *b.member_14);
  case 15:
    return (*a.member_15 < *b.member_15);
  case 16:
    return (*a.member_16 < *b.member_16);
  case 17:
    return (*a.member_17 < *b.member_17);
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
          typename _9_t,
          typename _10_t,
          typename _11_t,
          typename _12_t,
          typename _13_t,
          typename _14_t,
          typename _15_t,
          typename _16_t,
          typename _17_t,
          typename _18_t>
bool operator==(heap_variant_t<_0_t,
                               _1_t,
                               _2_t,
                               _3_t,
                               _4_t,
                               _5_t,
                               _6_t,
                               _7_t,
                               _8_t,
                               _9_t,
                               _10_t,
                               _11_t,
                               _12_t,
                               _13_t,
                               _14_t,
                               _15_t,
                               _16_t,
                               _17_t,
                               _18_t> const &a,
                heap_variant_t<_0_t,
                               _1_t,
                               _2_t,
                               _3_t,
                               _4_t,
                               _5_t,
                               _6_t,
                               _7_t,
                               _8_t,
                               _9_t,
                               _10_t,
                               _11_t,
                               _12_t,
                               _13_t,
                               _14_t,
                               _15_t,
                               _16_t,
                               _17_t,
                               _18_t> const &b) {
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
  case 10:
    return (*a.member_10 == *b.member_10);
  case 11:
    return (*a.member_11 == *b.member_11);
  case 12:
    return (*a.member_12 == *b.member_12);
  case 13:
    return (*a.member_13 == *b.member_13);
  case 14:
    return (*a.member_14 == *b.member_14);
  case 15:
    return (*a.member_15 == *b.member_15);
  case 16:
    return (*a.member_16 == *b.member_16);
  case 17:
    return (*a.member_17 == *b.member_17);
  case 18:
    return (*a.member_18 == *b.member_18);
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
          typename _9_t,
          typename _10_t,
          typename _11_t,
          typename _12_t,
          typename _13_t,
          typename _14_t,
          typename _15_t,
          typename _16_t,
          typename _17_t,
          typename _18_t>
bool operator!=(heap_variant_t<_0_t,
                               _1_t,
                               _2_t,
                               _3_t,
                               _4_t,
                               _5_t,
                               _6_t,
                               _7_t,
                               _8_t,
                               _9_t,
                               _10_t,
                               _11_t,
                               _12_t,
                               _13_t,
                               _14_t,
                               _15_t,
                               _16_t,
                               _17_t,
                               _18_t> const &a,
                heap_variant_t<_0_t,
                               _1_t,
                               _2_t,
                               _3_t,
                               _4_t,
                               _5_t,
                               _6_t,
                               _7_t,
                               _8_t,
                               _9_t,
                               _10_t,
                               _11_t,
                               _12_t,
                               _13_t,
                               _14_t,
                               _15_t,
                               _16_t,
                               _17_t,
                               _18_t> const &b) {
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
          typename _9_t,
          typename _10_t,
          typename _11_t,
          typename _12_t,
          typename _13_t,
          typename _14_t,
          typename _15_t,
          typename _16_t,
          typename _17_t,
          typename _18_t>
bool operator<(heap_variant_t<_0_t,
                              _1_t,
                              _2_t,
                              _3_t,
                              _4_t,
                              _5_t,
                              _6_t,
                              _7_t,
                              _8_t,
                              _9_t,
                              _10_t,
                              _11_t,
                              _12_t,
                              _13_t,
                              _14_t,
                              _15_t,
                              _16_t,
                              _17_t,
                              _18_t> const &a,
               heap_variant_t<_0_t,
                              _1_t,
                              _2_t,
                              _3_t,
                              _4_t,
                              _5_t,
                              _6_t,
                              _7_t,
                              _8_t,
                              _9_t,
                              _10_t,
                              _11_t,
                              _12_t,
                              _13_t,
                              _14_t,
                              _15_t,
                              _16_t,
                              _17_t,
                              _18_t> const &b) {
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
  case 10:
    return (*a.member_10 < *b.member_10);
  case 11:
    return (*a.member_11 < *b.member_11);
  case 12:
    return (*a.member_12 < *b.member_12);
  case 13:
    return (*a.member_13 < *b.member_13);
  case 14:
    return (*a.member_14 < *b.member_14);
  case 15:
    return (*a.member_15 < *b.member_15);
  case 16:
    return (*a.member_16 < *b.member_16);
  case 17:
    return (*a.member_17 < *b.member_17);
  case 18:
    return (*a.member_18 < *b.member_18);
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
          typename _9_t,
          typename _10_t,
          typename _11_t,
          typename _12_t,
          typename _13_t,
          typename _14_t,
          typename _15_t,
          typename _16_t,
          typename _17_t,
          typename _18_t,
          typename _19_t>
bool operator==(heap_variant_t<_0_t,
                               _1_t,
                               _2_t,
                               _3_t,
                               _4_t,
                               _5_t,
                               _6_t,
                               _7_t,
                               _8_t,
                               _9_t,
                               _10_t,
                               _11_t,
                               _12_t,
                               _13_t,
                               _14_t,
                               _15_t,
                               _16_t,
                               _17_t,
                               _18_t,
                               _19_t> const &a,
                heap_variant_t<_0_t,
                               _1_t,
                               _2_t,
                               _3_t,
                               _4_t,
                               _5_t,
                               _6_t,
                               _7_t,
                               _8_t,
                               _9_t,
                               _10_t,
                               _11_t,
                               _12_t,
                               _13_t,
                               _14_t,
                               _15_t,
                               _16_t,
                               _17_t,
                               _18_t,
                               _19_t> const &b) {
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
  case 10:
    return (*a.member_10 == *b.member_10);
  case 11:
    return (*a.member_11 == *b.member_11);
  case 12:
    return (*a.member_12 == *b.member_12);
  case 13:
    return (*a.member_13 == *b.member_13);
  case 14:
    return (*a.member_14 == *b.member_14);
  case 15:
    return (*a.member_15 == *b.member_15);
  case 16:
    return (*a.member_16 == *b.member_16);
  case 17:
    return (*a.member_17 == *b.member_17);
  case 18:
    return (*a.member_18 == *b.member_18);
  case 19:
    return (*a.member_19 == *b.member_19);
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
          typename _9_t,
          typename _10_t,
          typename _11_t,
          typename _12_t,
          typename _13_t,
          typename _14_t,
          typename _15_t,
          typename _16_t,
          typename _17_t,
          typename _18_t,
          typename _19_t>
bool operator!=(heap_variant_t<_0_t,
                               _1_t,
                               _2_t,
                               _3_t,
                               _4_t,
                               _5_t,
                               _6_t,
                               _7_t,
                               _8_t,
                               _9_t,
                               _10_t,
                               _11_t,
                               _12_t,
                               _13_t,
                               _14_t,
                               _15_t,
                               _16_t,
                               _17_t,
                               _18_t,
                               _19_t> const &a,
                heap_variant_t<_0_t,
                               _1_t,
                               _2_t,
                               _3_t,
                               _4_t,
                               _5_t,
                               _6_t,
                               _7_t,
                               _8_t,
                               _9_t,
                               _10_t,
                               _11_t,
                               _12_t,
                               _13_t,
                               _14_t,
                               _15_t,
                               _16_t,
                               _17_t,
                               _18_t,
                               _19_t> const &b) {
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
          typename _9_t,
          typename _10_t,
          typename _11_t,
          typename _12_t,
          typename _13_t,
          typename _14_t,
          typename _15_t,
          typename _16_t,
          typename _17_t,
          typename _18_t,
          typename _19_t>
bool operator<(heap_variant_t<_0_t,
                              _1_t,
                              _2_t,
                              _3_t,
                              _4_t,
                              _5_t,
                              _6_t,
                              _7_t,
                              _8_t,
                              _9_t,
                              _10_t,
                              _11_t,
                              _12_t,
                              _13_t,
                              _14_t,
                              _15_t,
                              _16_t,
                              _17_t,
                              _18_t,
                              _19_t> const &a,
               heap_variant_t<_0_t,
                              _1_t,
                              _2_t,
                              _3_t,
                              _4_t,
                              _5_t,
                              _6_t,
                              _7_t,
                              _8_t,
                              _9_t,
                              _10_t,
                              _11_t,
                              _12_t,
                              _13_t,
                              _14_t,
                              _15_t,
                              _16_t,
                              _17_t,
                              _18_t,
                              _19_t> const &b) {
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
  case 10:
    return (*a.member_10 < *b.member_10);
  case 11:
    return (*a.member_11 < *b.member_11);
  case 12:
    return (*a.member_12 < *b.member_12);
  case 13:
    return (*a.member_13 < *b.member_13);
  case 14:
    return (*a.member_14 < *b.member_14);
  case 15:
    return (*a.member_15 < *b.member_15);
  case 16:
    return (*a.member_16 < *b.member_16);
  case 17:
    return (*a.member_17 < *b.member_17);
  case 18:
    return (*a.member_18 < *b.member_18);
  case 19:
    return (*a.member_19 < *b.member_19);
  }
  __builtin_unreachable();
}
}
namespace mto::no_stl::variant {
  using namespace mto::no_stl::variant::heap_variant;
}
