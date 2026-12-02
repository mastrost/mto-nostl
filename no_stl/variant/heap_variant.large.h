#pragma once
#include "./heap_variant.common.h"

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
struct heap_variant_t<_0_t,
                      _1_t,
                      _2_t,
                      _3_t,
                      _4_t,
                      _5_t,
                      _6_t,
                      _7_t,
                      _8_t,
                      _9_t,
                      _10_t> {
  heap_variant_t(heap_variant_t const &);
  heap_variant_t(heap_variant_t &&);
  heap_variant_t &operator=(heap_variant_t const &);
  heap_variant_t &operator=(heap_variant_t &&);
  heap_variant_t(_0_t const &x);
  heap_variant_t(_1_t const &x);
  heap_variant_t(_2_t const &x);
  heap_variant_t(_3_t const &x);
  heap_variant_t(_4_t const &x);
  heap_variant_t(_5_t const &x);
  heap_variant_t(_6_t const &x);
  heap_variant_t(_7_t const &x);
  heap_variant_t(_8_t const &x);
  heap_variant_t(_9_t const &x);
  heap_variant_t(_10_t const &x);
  heap_variant_t(_0_t &&x);
  heap_variant_t(_1_t &&x);
  heap_variant_t(_2_t &&x);
  heap_variant_t(_3_t &&x);
  heap_variant_t(_4_t &&x);
  heap_variant_t(_5_t &&x);
  heap_variant_t(_6_t &&x);
  heap_variant_t(_7_t &&x);
  heap_variant_t(_8_t &&x);
  heap_variant_t(_9_t &&x);
  heap_variant_t(_10_t &&x);
  bool is(_0_t *) const;
  bool is(_1_t *) const;
  bool is(_2_t *) const;
  bool is(_3_t *) const;
  bool is(_4_t *) const;
  bool is(_5_t *) const;
  bool is(_6_t *) const;
  bool is(_7_t *) const;
  bool is(_8_t *) const;
  bool is(_9_t *) const;
  bool is(_10_t *) const;
  template <typename _t>
  bool is() const {
    return is((_t *)nullptr);
  }
  _0_t const &as(_0_t *) const;
  _1_t const &as(_1_t *) const;
  _2_t const &as(_2_t *) const;
  _3_t const &as(_3_t *) const;
  _4_t const &as(_4_t *) const;
  _5_t const &as(_5_t *) const;
  _6_t const &as(_6_t *) const;
  _7_t const &as(_7_t *) const;
  _8_t const &as(_8_t *) const;
  _9_t const &as(_9_t *) const;
  _10_t const &as(_10_t *) const;
  template <typename _t>
  _t const &as() const {
    return as((_t *)nullptr);
  }
  _0_t &as(_0_t *);
  _1_t &as(_1_t *);
  _2_t &as(_2_t *);
  _3_t &as(_3_t *);
  _4_t &as(_4_t *);
  _5_t &as(_5_t *);
  _6_t &as(_6_t *);
  _7_t &as(_7_t *);
  _8_t &as(_8_t *);
  _9_t &as(_9_t *);
  _10_t &as(_10_t *);
  template <typename _t>
  _t &as() {
    return as((_t *)nullptr);
  }
  _0_t const *as_ptr(_0_t *) const;
  _1_t const *as_ptr(_1_t *) const;
  _2_t const *as_ptr(_2_t *) const;
  _3_t const *as_ptr(_3_t *) const;
  _4_t const *as_ptr(_4_t *) const;
  _5_t const *as_ptr(_5_t *) const;
  _6_t const *as_ptr(_6_t *) const;
  _7_t const *as_ptr(_7_t *) const;
  _8_t const *as_ptr(_8_t *) const;
  _9_t const *as_ptr(_9_t *) const;
  _10_t const *as_ptr(_10_t *) const;
  template <typename _t>
  _t const *as_ptr() const {
    return as_ptr((_t *)nullptr);
  }
  _0_t *as_ptr(_0_t *);
  _1_t *as_ptr(_1_t *);
  _2_t *as_ptr(_2_t *);
  _3_t *as_ptr(_3_t *);
  _4_t *as_ptr(_4_t *);
  _5_t *as_ptr(_5_t *);
  _6_t *as_ptr(_6_t *);
  _7_t *as_ptr(_7_t *);
  _8_t *as_ptr(_8_t *);
  _9_t *as_ptr(_9_t *);
  _10_t *as_ptr(_10_t *);
  template <typename _t>
  _t *as_ptr() {
    return as_ptr((_t *)nullptr);
  }
  template <typename _f>
  decltype(auto) visit(_f const &f) {
    switch (current) {
    case 0:
      return f(*member_0);
    case 1:
      return f(*member_1);
    case 2:
      return f(*member_2);
    case 3:
      return f(*member_3);
    case 4:
      return f(*member_4);
    case 5:
      return f(*member_5);
    case 6:
      return f(*member_6);
    case 7:
      return f(*member_7);
    case 8:
      return f(*member_8);
    case 9:
      return f(*member_9);
    case 10:
      return f(*member_10);
    default:
      __builtin_unreachable();
    }
  }
  template <typename _f>
  decltype(auto) visit(_f const &f) const {
    switch (current) {
    case 0:
      return f(*member_0);
    case 1:
      return f(*member_1);
    case 2:
      return f(*member_2);
    case 3:
      return f(*member_3);
    case 4:
      return f(*member_4);
    case 5:
      return f(*member_5);
    case 6:
      return f(*member_6);
    case 7:
      return f(*member_7);
    case 8:
      return f(*member_8);
    case 9:
      return f(*member_9);
    case 10:
      return f(*member_10);
    default:
      __builtin_unreachable();
    }
  }
  ~heap_variant_t();
  size_t current;
  union {
    _0_t *member_0;
    _1_t *member_1;
    _2_t *member_2;
    _3_t *member_3;
    _4_t *member_4;
    _5_t *member_5;
    _6_t *member_6;
    _7_t *member_7;
    _8_t *member_8;
    _9_t *member_9;
    _10_t *member_10;
  };
};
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
struct heap_variant_t<_0_t,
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
                      _11_t> {
  heap_variant_t(heap_variant_t const &);
  heap_variant_t(heap_variant_t &&);
  heap_variant_t &operator=(heap_variant_t const &);
  heap_variant_t &operator=(heap_variant_t &&);
  heap_variant_t(_0_t const &x);
  heap_variant_t(_1_t const &x);
  heap_variant_t(_2_t const &x);
  heap_variant_t(_3_t const &x);
  heap_variant_t(_4_t const &x);
  heap_variant_t(_5_t const &x);
  heap_variant_t(_6_t const &x);
  heap_variant_t(_7_t const &x);
  heap_variant_t(_8_t const &x);
  heap_variant_t(_9_t const &x);
  heap_variant_t(_10_t const &x);
  heap_variant_t(_11_t const &x);
  heap_variant_t(_0_t &&x);
  heap_variant_t(_1_t &&x);
  heap_variant_t(_2_t &&x);
  heap_variant_t(_3_t &&x);
  heap_variant_t(_4_t &&x);
  heap_variant_t(_5_t &&x);
  heap_variant_t(_6_t &&x);
  heap_variant_t(_7_t &&x);
  heap_variant_t(_8_t &&x);
  heap_variant_t(_9_t &&x);
  heap_variant_t(_10_t &&x);
  heap_variant_t(_11_t &&x);
  bool is(_0_t *) const;
  bool is(_1_t *) const;
  bool is(_2_t *) const;
  bool is(_3_t *) const;
  bool is(_4_t *) const;
  bool is(_5_t *) const;
  bool is(_6_t *) const;
  bool is(_7_t *) const;
  bool is(_8_t *) const;
  bool is(_9_t *) const;
  bool is(_10_t *) const;
  bool is(_11_t *) const;
  template <typename _t>
  bool is() const {
    return is((_t *)nullptr);
  }
  _0_t const &as(_0_t *) const;
  _1_t const &as(_1_t *) const;
  _2_t const &as(_2_t *) const;
  _3_t const &as(_3_t *) const;
  _4_t const &as(_4_t *) const;
  _5_t const &as(_5_t *) const;
  _6_t const &as(_6_t *) const;
  _7_t const &as(_7_t *) const;
  _8_t const &as(_8_t *) const;
  _9_t const &as(_9_t *) const;
  _10_t const &as(_10_t *) const;
  _11_t const &as(_11_t *) const;
  template <typename _t>
  _t const &as() const {
    return as((_t *)nullptr);
  }
  _0_t &as(_0_t *);
  _1_t &as(_1_t *);
  _2_t &as(_2_t *);
  _3_t &as(_3_t *);
  _4_t &as(_4_t *);
  _5_t &as(_5_t *);
  _6_t &as(_6_t *);
  _7_t &as(_7_t *);
  _8_t &as(_8_t *);
  _9_t &as(_9_t *);
  _10_t &as(_10_t *);
  _11_t &as(_11_t *);
  template <typename _t>
  _t &as() {
    return as((_t *)nullptr);
  }
  _0_t const *as_ptr(_0_t *) const;
  _1_t const *as_ptr(_1_t *) const;
  _2_t const *as_ptr(_2_t *) const;
  _3_t const *as_ptr(_3_t *) const;
  _4_t const *as_ptr(_4_t *) const;
  _5_t const *as_ptr(_5_t *) const;
  _6_t const *as_ptr(_6_t *) const;
  _7_t const *as_ptr(_7_t *) const;
  _8_t const *as_ptr(_8_t *) const;
  _9_t const *as_ptr(_9_t *) const;
  _10_t const *as_ptr(_10_t *) const;
  _11_t const *as_ptr(_11_t *) const;
  template <typename _t>
  _t const *as_ptr() const {
    return as_ptr((_t *)nullptr);
  }
  _0_t *as_ptr(_0_t *);
  _1_t *as_ptr(_1_t *);
  _2_t *as_ptr(_2_t *);
  _3_t *as_ptr(_3_t *);
  _4_t *as_ptr(_4_t *);
  _5_t *as_ptr(_5_t *);
  _6_t *as_ptr(_6_t *);
  _7_t *as_ptr(_7_t *);
  _8_t *as_ptr(_8_t *);
  _9_t *as_ptr(_9_t *);
  _10_t *as_ptr(_10_t *);
  _11_t *as_ptr(_11_t *);
  template <typename _t>
  _t *as_ptr() {
    return as_ptr((_t *)nullptr);
  }
  template <typename _f>
  decltype(auto) visit(_f const &f) {
    switch (current) {
    case 0:
      return f(*member_0);
    case 1:
      return f(*member_1);
    case 2:
      return f(*member_2);
    case 3:
      return f(*member_3);
    case 4:
      return f(*member_4);
    case 5:
      return f(*member_5);
    case 6:
      return f(*member_6);
    case 7:
      return f(*member_7);
    case 8:
      return f(*member_8);
    case 9:
      return f(*member_9);
    case 10:
      return f(*member_10);
    case 11:
      return f(*member_11);
    default:
      __builtin_unreachable();
    }
  }
  template <typename _f>
  decltype(auto) visit(_f const &f) const {
    switch (current) {
    case 0:
      return f(*member_0);
    case 1:
      return f(*member_1);
    case 2:
      return f(*member_2);
    case 3:
      return f(*member_3);
    case 4:
      return f(*member_4);
    case 5:
      return f(*member_5);
    case 6:
      return f(*member_6);
    case 7:
      return f(*member_7);
    case 8:
      return f(*member_8);
    case 9:
      return f(*member_9);
    case 10:
      return f(*member_10);
    case 11:
      return f(*member_11);
    default:
      __builtin_unreachable();
    }
  }
  ~heap_variant_t();
  size_t current;
  union {
    _0_t *member_0;
    _1_t *member_1;
    _2_t *member_2;
    _3_t *member_3;
    _4_t *member_4;
    _5_t *member_5;
    _6_t *member_6;
    _7_t *member_7;
    _8_t *member_8;
    _9_t *member_9;
    _10_t *member_10;
    _11_t *member_11;
  };
};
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
struct heap_variant_t<_0_t,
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
                      _12_t> {
  heap_variant_t(heap_variant_t const &);
  heap_variant_t(heap_variant_t &&);
  heap_variant_t &operator=(heap_variant_t const &);
  heap_variant_t &operator=(heap_variant_t &&);
  heap_variant_t(_0_t const &x);
  heap_variant_t(_1_t const &x);
  heap_variant_t(_2_t const &x);
  heap_variant_t(_3_t const &x);
  heap_variant_t(_4_t const &x);
  heap_variant_t(_5_t const &x);
  heap_variant_t(_6_t const &x);
  heap_variant_t(_7_t const &x);
  heap_variant_t(_8_t const &x);
  heap_variant_t(_9_t const &x);
  heap_variant_t(_10_t const &x);
  heap_variant_t(_11_t const &x);
  heap_variant_t(_12_t const &x);
  heap_variant_t(_0_t &&x);
  heap_variant_t(_1_t &&x);
  heap_variant_t(_2_t &&x);
  heap_variant_t(_3_t &&x);
  heap_variant_t(_4_t &&x);
  heap_variant_t(_5_t &&x);
  heap_variant_t(_6_t &&x);
  heap_variant_t(_7_t &&x);
  heap_variant_t(_8_t &&x);
  heap_variant_t(_9_t &&x);
  heap_variant_t(_10_t &&x);
  heap_variant_t(_11_t &&x);
  heap_variant_t(_12_t &&x);
  bool is(_0_t *) const;
  bool is(_1_t *) const;
  bool is(_2_t *) const;
  bool is(_3_t *) const;
  bool is(_4_t *) const;
  bool is(_5_t *) const;
  bool is(_6_t *) const;
  bool is(_7_t *) const;
  bool is(_8_t *) const;
  bool is(_9_t *) const;
  bool is(_10_t *) const;
  bool is(_11_t *) const;
  bool is(_12_t *) const;
  template <typename _t>
  bool is() const {
    return is((_t *)nullptr);
  }
  _0_t const &as(_0_t *) const;
  _1_t const &as(_1_t *) const;
  _2_t const &as(_2_t *) const;
  _3_t const &as(_3_t *) const;
  _4_t const &as(_4_t *) const;
  _5_t const &as(_5_t *) const;
  _6_t const &as(_6_t *) const;
  _7_t const &as(_7_t *) const;
  _8_t const &as(_8_t *) const;
  _9_t const &as(_9_t *) const;
  _10_t const &as(_10_t *) const;
  _11_t const &as(_11_t *) const;
  _12_t const &as(_12_t *) const;
  template <typename _t>
  _t const &as() const {
    return as((_t *)nullptr);
  }
  _0_t &as(_0_t *);
  _1_t &as(_1_t *);
  _2_t &as(_2_t *);
  _3_t &as(_3_t *);
  _4_t &as(_4_t *);
  _5_t &as(_5_t *);
  _6_t &as(_6_t *);
  _7_t &as(_7_t *);
  _8_t &as(_8_t *);
  _9_t &as(_9_t *);
  _10_t &as(_10_t *);
  _11_t &as(_11_t *);
  _12_t &as(_12_t *);
  template <typename _t>
  _t &as() {
    return as((_t *)nullptr);
  }
  _0_t const *as_ptr(_0_t *) const;
  _1_t const *as_ptr(_1_t *) const;
  _2_t const *as_ptr(_2_t *) const;
  _3_t const *as_ptr(_3_t *) const;
  _4_t const *as_ptr(_4_t *) const;
  _5_t const *as_ptr(_5_t *) const;
  _6_t const *as_ptr(_6_t *) const;
  _7_t const *as_ptr(_7_t *) const;
  _8_t const *as_ptr(_8_t *) const;
  _9_t const *as_ptr(_9_t *) const;
  _10_t const *as_ptr(_10_t *) const;
  _11_t const *as_ptr(_11_t *) const;
  _12_t const *as_ptr(_12_t *) const;
  template <typename _t>
  _t const *as_ptr() const {
    return as_ptr((_t *)nullptr);
  }
  _0_t *as_ptr(_0_t *);
  _1_t *as_ptr(_1_t *);
  _2_t *as_ptr(_2_t *);
  _3_t *as_ptr(_3_t *);
  _4_t *as_ptr(_4_t *);
  _5_t *as_ptr(_5_t *);
  _6_t *as_ptr(_6_t *);
  _7_t *as_ptr(_7_t *);
  _8_t *as_ptr(_8_t *);
  _9_t *as_ptr(_9_t *);
  _10_t *as_ptr(_10_t *);
  _11_t *as_ptr(_11_t *);
  _12_t *as_ptr(_12_t *);
  template <typename _t>
  _t *as_ptr() {
    return as_ptr((_t *)nullptr);
  }
  template <typename _f>
  decltype(auto) visit(_f const &f) {
    switch (current) {
    case 0:
      return f(*member_0);
    case 1:
      return f(*member_1);
    case 2:
      return f(*member_2);
    case 3:
      return f(*member_3);
    case 4:
      return f(*member_4);
    case 5:
      return f(*member_5);
    case 6:
      return f(*member_6);
    case 7:
      return f(*member_7);
    case 8:
      return f(*member_8);
    case 9:
      return f(*member_9);
    case 10:
      return f(*member_10);
    case 11:
      return f(*member_11);
    case 12:
      return f(*member_12);
    default:
      __builtin_unreachable();
    }
  }
  template <typename _f>
  decltype(auto) visit(_f const &f) const {
    switch (current) {
    case 0:
      return f(*member_0);
    case 1:
      return f(*member_1);
    case 2:
      return f(*member_2);
    case 3:
      return f(*member_3);
    case 4:
      return f(*member_4);
    case 5:
      return f(*member_5);
    case 6:
      return f(*member_6);
    case 7:
      return f(*member_7);
    case 8:
      return f(*member_8);
    case 9:
      return f(*member_9);
    case 10:
      return f(*member_10);
    case 11:
      return f(*member_11);
    case 12:
      return f(*member_12);
    default:
      __builtin_unreachable();
    }
  }
  ~heap_variant_t();
  size_t current;
  union {
    _0_t *member_0;
    _1_t *member_1;
    _2_t *member_2;
    _3_t *member_3;
    _4_t *member_4;
    _5_t *member_5;
    _6_t *member_6;
    _7_t *member_7;
    _8_t *member_8;
    _9_t *member_9;
    _10_t *member_10;
    _11_t *member_11;
    _12_t *member_12;
  };
};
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
struct heap_variant_t<_0_t,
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
                      _13_t> {
  heap_variant_t(heap_variant_t const &);
  heap_variant_t(heap_variant_t &&);
  heap_variant_t &operator=(heap_variant_t const &);
  heap_variant_t &operator=(heap_variant_t &&);
  heap_variant_t(_0_t const &x);
  heap_variant_t(_1_t const &x);
  heap_variant_t(_2_t const &x);
  heap_variant_t(_3_t const &x);
  heap_variant_t(_4_t const &x);
  heap_variant_t(_5_t const &x);
  heap_variant_t(_6_t const &x);
  heap_variant_t(_7_t const &x);
  heap_variant_t(_8_t const &x);
  heap_variant_t(_9_t const &x);
  heap_variant_t(_10_t const &x);
  heap_variant_t(_11_t const &x);
  heap_variant_t(_12_t const &x);
  heap_variant_t(_13_t const &x);
  heap_variant_t(_0_t &&x);
  heap_variant_t(_1_t &&x);
  heap_variant_t(_2_t &&x);
  heap_variant_t(_3_t &&x);
  heap_variant_t(_4_t &&x);
  heap_variant_t(_5_t &&x);
  heap_variant_t(_6_t &&x);
  heap_variant_t(_7_t &&x);
  heap_variant_t(_8_t &&x);
  heap_variant_t(_9_t &&x);
  heap_variant_t(_10_t &&x);
  heap_variant_t(_11_t &&x);
  heap_variant_t(_12_t &&x);
  heap_variant_t(_13_t &&x);
  bool is(_0_t *) const;
  bool is(_1_t *) const;
  bool is(_2_t *) const;
  bool is(_3_t *) const;
  bool is(_4_t *) const;
  bool is(_5_t *) const;
  bool is(_6_t *) const;
  bool is(_7_t *) const;
  bool is(_8_t *) const;
  bool is(_9_t *) const;
  bool is(_10_t *) const;
  bool is(_11_t *) const;
  bool is(_12_t *) const;
  bool is(_13_t *) const;
  template <typename _t>
  bool is() const {
    return is((_t *)nullptr);
  }
  _0_t const &as(_0_t *) const;
  _1_t const &as(_1_t *) const;
  _2_t const &as(_2_t *) const;
  _3_t const &as(_3_t *) const;
  _4_t const &as(_4_t *) const;
  _5_t const &as(_5_t *) const;
  _6_t const &as(_6_t *) const;
  _7_t const &as(_7_t *) const;
  _8_t const &as(_8_t *) const;
  _9_t const &as(_9_t *) const;
  _10_t const &as(_10_t *) const;
  _11_t const &as(_11_t *) const;
  _12_t const &as(_12_t *) const;
  _13_t const &as(_13_t *) const;
  template <typename _t>
  _t const &as() const {
    return as((_t *)nullptr);
  }
  _0_t &as(_0_t *);
  _1_t &as(_1_t *);
  _2_t &as(_2_t *);
  _3_t &as(_3_t *);
  _4_t &as(_4_t *);
  _5_t &as(_5_t *);
  _6_t &as(_6_t *);
  _7_t &as(_7_t *);
  _8_t &as(_8_t *);
  _9_t &as(_9_t *);
  _10_t &as(_10_t *);
  _11_t &as(_11_t *);
  _12_t &as(_12_t *);
  _13_t &as(_13_t *);
  template <typename _t>
  _t &as() {
    return as((_t *)nullptr);
  }
  _0_t const *as_ptr(_0_t *) const;
  _1_t const *as_ptr(_1_t *) const;
  _2_t const *as_ptr(_2_t *) const;
  _3_t const *as_ptr(_3_t *) const;
  _4_t const *as_ptr(_4_t *) const;
  _5_t const *as_ptr(_5_t *) const;
  _6_t const *as_ptr(_6_t *) const;
  _7_t const *as_ptr(_7_t *) const;
  _8_t const *as_ptr(_8_t *) const;
  _9_t const *as_ptr(_9_t *) const;
  _10_t const *as_ptr(_10_t *) const;
  _11_t const *as_ptr(_11_t *) const;
  _12_t const *as_ptr(_12_t *) const;
  _13_t const *as_ptr(_13_t *) const;
  template <typename _t>
  _t const *as_ptr() const {
    return as_ptr((_t *)nullptr);
  }
  _0_t *as_ptr(_0_t *);
  _1_t *as_ptr(_1_t *);
  _2_t *as_ptr(_2_t *);
  _3_t *as_ptr(_3_t *);
  _4_t *as_ptr(_4_t *);
  _5_t *as_ptr(_5_t *);
  _6_t *as_ptr(_6_t *);
  _7_t *as_ptr(_7_t *);
  _8_t *as_ptr(_8_t *);
  _9_t *as_ptr(_9_t *);
  _10_t *as_ptr(_10_t *);
  _11_t *as_ptr(_11_t *);
  _12_t *as_ptr(_12_t *);
  _13_t *as_ptr(_13_t *);
  template <typename _t>
  _t *as_ptr() {
    return as_ptr((_t *)nullptr);
  }
  template <typename _f>
  decltype(auto) visit(_f const &f) {
    switch (current) {
    case 0:
      return f(*member_0);
    case 1:
      return f(*member_1);
    case 2:
      return f(*member_2);
    case 3:
      return f(*member_3);
    case 4:
      return f(*member_4);
    case 5:
      return f(*member_5);
    case 6:
      return f(*member_6);
    case 7:
      return f(*member_7);
    case 8:
      return f(*member_8);
    case 9:
      return f(*member_9);
    case 10:
      return f(*member_10);
    case 11:
      return f(*member_11);
    case 12:
      return f(*member_12);
    case 13:
      return f(*member_13);
    default:
      __builtin_unreachable();
    }
  }
  template <typename _f>
  decltype(auto) visit(_f const &f) const {
    switch (current) {
    case 0:
      return f(*member_0);
    case 1:
      return f(*member_1);
    case 2:
      return f(*member_2);
    case 3:
      return f(*member_3);
    case 4:
      return f(*member_4);
    case 5:
      return f(*member_5);
    case 6:
      return f(*member_6);
    case 7:
      return f(*member_7);
    case 8:
      return f(*member_8);
    case 9:
      return f(*member_9);
    case 10:
      return f(*member_10);
    case 11:
      return f(*member_11);
    case 12:
      return f(*member_12);
    case 13:
      return f(*member_13);
    default:
      __builtin_unreachable();
    }
  }
  ~heap_variant_t();
  size_t current;
  union {
    _0_t *member_0;
    _1_t *member_1;
    _2_t *member_2;
    _3_t *member_3;
    _4_t *member_4;
    _5_t *member_5;
    _6_t *member_6;
    _7_t *member_7;
    _8_t *member_8;
    _9_t *member_9;
    _10_t *member_10;
    _11_t *member_11;
    _12_t *member_12;
    _13_t *member_13;
  };
};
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
struct heap_variant_t<_0_t,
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
                      _14_t> {
  heap_variant_t(heap_variant_t const &);
  heap_variant_t(heap_variant_t &&);
  heap_variant_t &operator=(heap_variant_t const &);
  heap_variant_t &operator=(heap_variant_t &&);
  heap_variant_t(_0_t const &x);
  heap_variant_t(_1_t const &x);
  heap_variant_t(_2_t const &x);
  heap_variant_t(_3_t const &x);
  heap_variant_t(_4_t const &x);
  heap_variant_t(_5_t const &x);
  heap_variant_t(_6_t const &x);
  heap_variant_t(_7_t const &x);
  heap_variant_t(_8_t const &x);
  heap_variant_t(_9_t const &x);
  heap_variant_t(_10_t const &x);
  heap_variant_t(_11_t const &x);
  heap_variant_t(_12_t const &x);
  heap_variant_t(_13_t const &x);
  heap_variant_t(_14_t const &x);
  heap_variant_t(_0_t &&x);
  heap_variant_t(_1_t &&x);
  heap_variant_t(_2_t &&x);
  heap_variant_t(_3_t &&x);
  heap_variant_t(_4_t &&x);
  heap_variant_t(_5_t &&x);
  heap_variant_t(_6_t &&x);
  heap_variant_t(_7_t &&x);
  heap_variant_t(_8_t &&x);
  heap_variant_t(_9_t &&x);
  heap_variant_t(_10_t &&x);
  heap_variant_t(_11_t &&x);
  heap_variant_t(_12_t &&x);
  heap_variant_t(_13_t &&x);
  heap_variant_t(_14_t &&x);
  bool is(_0_t *) const;
  bool is(_1_t *) const;
  bool is(_2_t *) const;
  bool is(_3_t *) const;
  bool is(_4_t *) const;
  bool is(_5_t *) const;
  bool is(_6_t *) const;
  bool is(_7_t *) const;
  bool is(_8_t *) const;
  bool is(_9_t *) const;
  bool is(_10_t *) const;
  bool is(_11_t *) const;
  bool is(_12_t *) const;
  bool is(_13_t *) const;
  bool is(_14_t *) const;
  template <typename _t>
  bool is() const {
    return is((_t *)nullptr);
  }
  _0_t const &as(_0_t *) const;
  _1_t const &as(_1_t *) const;
  _2_t const &as(_2_t *) const;
  _3_t const &as(_3_t *) const;
  _4_t const &as(_4_t *) const;
  _5_t const &as(_5_t *) const;
  _6_t const &as(_6_t *) const;
  _7_t const &as(_7_t *) const;
  _8_t const &as(_8_t *) const;
  _9_t const &as(_9_t *) const;
  _10_t const &as(_10_t *) const;
  _11_t const &as(_11_t *) const;
  _12_t const &as(_12_t *) const;
  _13_t const &as(_13_t *) const;
  _14_t const &as(_14_t *) const;
  template <typename _t>
  _t const &as() const {
    return as((_t *)nullptr);
  }
  _0_t &as(_0_t *);
  _1_t &as(_1_t *);
  _2_t &as(_2_t *);
  _3_t &as(_3_t *);
  _4_t &as(_4_t *);
  _5_t &as(_5_t *);
  _6_t &as(_6_t *);
  _7_t &as(_7_t *);
  _8_t &as(_8_t *);
  _9_t &as(_9_t *);
  _10_t &as(_10_t *);
  _11_t &as(_11_t *);
  _12_t &as(_12_t *);
  _13_t &as(_13_t *);
  _14_t &as(_14_t *);
  template <typename _t>
  _t &as() {
    return as((_t *)nullptr);
  }
  _0_t const *as_ptr(_0_t *) const;
  _1_t const *as_ptr(_1_t *) const;
  _2_t const *as_ptr(_2_t *) const;
  _3_t const *as_ptr(_3_t *) const;
  _4_t const *as_ptr(_4_t *) const;
  _5_t const *as_ptr(_5_t *) const;
  _6_t const *as_ptr(_6_t *) const;
  _7_t const *as_ptr(_7_t *) const;
  _8_t const *as_ptr(_8_t *) const;
  _9_t const *as_ptr(_9_t *) const;
  _10_t const *as_ptr(_10_t *) const;
  _11_t const *as_ptr(_11_t *) const;
  _12_t const *as_ptr(_12_t *) const;
  _13_t const *as_ptr(_13_t *) const;
  _14_t const *as_ptr(_14_t *) const;
  template <typename _t>
  _t const *as_ptr() const {
    return as_ptr((_t *)nullptr);
  }
  _0_t *as_ptr(_0_t *);
  _1_t *as_ptr(_1_t *);
  _2_t *as_ptr(_2_t *);
  _3_t *as_ptr(_3_t *);
  _4_t *as_ptr(_4_t *);
  _5_t *as_ptr(_5_t *);
  _6_t *as_ptr(_6_t *);
  _7_t *as_ptr(_7_t *);
  _8_t *as_ptr(_8_t *);
  _9_t *as_ptr(_9_t *);
  _10_t *as_ptr(_10_t *);
  _11_t *as_ptr(_11_t *);
  _12_t *as_ptr(_12_t *);
  _13_t *as_ptr(_13_t *);
  _14_t *as_ptr(_14_t *);
  template <typename _t>
  _t *as_ptr() {
    return as_ptr((_t *)nullptr);
  }
  template <typename _f>
  decltype(auto) visit(_f const &f) {
    switch (current) {
    case 0:
      return f(*member_0);
    case 1:
      return f(*member_1);
    case 2:
      return f(*member_2);
    case 3:
      return f(*member_3);
    case 4:
      return f(*member_4);
    case 5:
      return f(*member_5);
    case 6:
      return f(*member_6);
    case 7:
      return f(*member_7);
    case 8:
      return f(*member_8);
    case 9:
      return f(*member_9);
    case 10:
      return f(*member_10);
    case 11:
      return f(*member_11);
    case 12:
      return f(*member_12);
    case 13:
      return f(*member_13);
    case 14:
      return f(*member_14);
    default:
      __builtin_unreachable();
    }
  }
  template <typename _f>
  decltype(auto) visit(_f const &f) const {
    switch (current) {
    case 0:
      return f(*member_0);
    case 1:
      return f(*member_1);
    case 2:
      return f(*member_2);
    case 3:
      return f(*member_3);
    case 4:
      return f(*member_4);
    case 5:
      return f(*member_5);
    case 6:
      return f(*member_6);
    case 7:
      return f(*member_7);
    case 8:
      return f(*member_8);
    case 9:
      return f(*member_9);
    case 10:
      return f(*member_10);
    case 11:
      return f(*member_11);
    case 12:
      return f(*member_12);
    case 13:
      return f(*member_13);
    case 14:
      return f(*member_14);
    default:
      __builtin_unreachable();
    }
  }
  ~heap_variant_t();
  size_t current;
  union {
    _0_t *member_0;
    _1_t *member_1;
    _2_t *member_2;
    _3_t *member_3;
    _4_t *member_4;
    _5_t *member_5;
    _6_t *member_6;
    _7_t *member_7;
    _8_t *member_8;
    _9_t *member_9;
    _10_t *member_10;
    _11_t *member_11;
    _12_t *member_12;
    _13_t *member_13;
    _14_t *member_14;
  };
};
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
struct heap_variant_t<_0_t,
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
                      _15_t> {
  heap_variant_t(heap_variant_t const &);
  heap_variant_t(heap_variant_t &&);
  heap_variant_t &operator=(heap_variant_t const &);
  heap_variant_t &operator=(heap_variant_t &&);
  heap_variant_t(_0_t const &x);
  heap_variant_t(_1_t const &x);
  heap_variant_t(_2_t const &x);
  heap_variant_t(_3_t const &x);
  heap_variant_t(_4_t const &x);
  heap_variant_t(_5_t const &x);
  heap_variant_t(_6_t const &x);
  heap_variant_t(_7_t const &x);
  heap_variant_t(_8_t const &x);
  heap_variant_t(_9_t const &x);
  heap_variant_t(_10_t const &x);
  heap_variant_t(_11_t const &x);
  heap_variant_t(_12_t const &x);
  heap_variant_t(_13_t const &x);
  heap_variant_t(_14_t const &x);
  heap_variant_t(_15_t const &x);
  heap_variant_t(_0_t &&x);
  heap_variant_t(_1_t &&x);
  heap_variant_t(_2_t &&x);
  heap_variant_t(_3_t &&x);
  heap_variant_t(_4_t &&x);
  heap_variant_t(_5_t &&x);
  heap_variant_t(_6_t &&x);
  heap_variant_t(_7_t &&x);
  heap_variant_t(_8_t &&x);
  heap_variant_t(_9_t &&x);
  heap_variant_t(_10_t &&x);
  heap_variant_t(_11_t &&x);
  heap_variant_t(_12_t &&x);
  heap_variant_t(_13_t &&x);
  heap_variant_t(_14_t &&x);
  heap_variant_t(_15_t &&x);
  bool is(_0_t *) const;
  bool is(_1_t *) const;
  bool is(_2_t *) const;
  bool is(_3_t *) const;
  bool is(_4_t *) const;
  bool is(_5_t *) const;
  bool is(_6_t *) const;
  bool is(_7_t *) const;
  bool is(_8_t *) const;
  bool is(_9_t *) const;
  bool is(_10_t *) const;
  bool is(_11_t *) const;
  bool is(_12_t *) const;
  bool is(_13_t *) const;
  bool is(_14_t *) const;
  bool is(_15_t *) const;
  template <typename _t>
  bool is() const {
    return is((_t *)nullptr);
  }
  _0_t const &as(_0_t *) const;
  _1_t const &as(_1_t *) const;
  _2_t const &as(_2_t *) const;
  _3_t const &as(_3_t *) const;
  _4_t const &as(_4_t *) const;
  _5_t const &as(_5_t *) const;
  _6_t const &as(_6_t *) const;
  _7_t const &as(_7_t *) const;
  _8_t const &as(_8_t *) const;
  _9_t const &as(_9_t *) const;
  _10_t const &as(_10_t *) const;
  _11_t const &as(_11_t *) const;
  _12_t const &as(_12_t *) const;
  _13_t const &as(_13_t *) const;
  _14_t const &as(_14_t *) const;
  _15_t const &as(_15_t *) const;
  template <typename _t>
  _t const &as() const {
    return as((_t *)nullptr);
  }
  _0_t &as(_0_t *);
  _1_t &as(_1_t *);
  _2_t &as(_2_t *);
  _3_t &as(_3_t *);
  _4_t &as(_4_t *);
  _5_t &as(_5_t *);
  _6_t &as(_6_t *);
  _7_t &as(_7_t *);
  _8_t &as(_8_t *);
  _9_t &as(_9_t *);
  _10_t &as(_10_t *);
  _11_t &as(_11_t *);
  _12_t &as(_12_t *);
  _13_t &as(_13_t *);
  _14_t &as(_14_t *);
  _15_t &as(_15_t *);
  template <typename _t>
  _t &as() {
    return as((_t *)nullptr);
  }
  _0_t const *as_ptr(_0_t *) const;
  _1_t const *as_ptr(_1_t *) const;
  _2_t const *as_ptr(_2_t *) const;
  _3_t const *as_ptr(_3_t *) const;
  _4_t const *as_ptr(_4_t *) const;
  _5_t const *as_ptr(_5_t *) const;
  _6_t const *as_ptr(_6_t *) const;
  _7_t const *as_ptr(_7_t *) const;
  _8_t const *as_ptr(_8_t *) const;
  _9_t const *as_ptr(_9_t *) const;
  _10_t const *as_ptr(_10_t *) const;
  _11_t const *as_ptr(_11_t *) const;
  _12_t const *as_ptr(_12_t *) const;
  _13_t const *as_ptr(_13_t *) const;
  _14_t const *as_ptr(_14_t *) const;
  _15_t const *as_ptr(_15_t *) const;
  template <typename _t>
  _t const *as_ptr() const {
    return as_ptr((_t *)nullptr);
  }
  _0_t *as_ptr(_0_t *);
  _1_t *as_ptr(_1_t *);
  _2_t *as_ptr(_2_t *);
  _3_t *as_ptr(_3_t *);
  _4_t *as_ptr(_4_t *);
  _5_t *as_ptr(_5_t *);
  _6_t *as_ptr(_6_t *);
  _7_t *as_ptr(_7_t *);
  _8_t *as_ptr(_8_t *);
  _9_t *as_ptr(_9_t *);
  _10_t *as_ptr(_10_t *);
  _11_t *as_ptr(_11_t *);
  _12_t *as_ptr(_12_t *);
  _13_t *as_ptr(_13_t *);
  _14_t *as_ptr(_14_t *);
  _15_t *as_ptr(_15_t *);
  template <typename _t>
  _t *as_ptr() {
    return as_ptr((_t *)nullptr);
  }
  template <typename _f>
  decltype(auto) visit(_f const &f) {
    switch (current) {
    case 0:
      return f(*member_0);
    case 1:
      return f(*member_1);
    case 2:
      return f(*member_2);
    case 3:
      return f(*member_3);
    case 4:
      return f(*member_4);
    case 5:
      return f(*member_5);
    case 6:
      return f(*member_6);
    case 7:
      return f(*member_7);
    case 8:
      return f(*member_8);
    case 9:
      return f(*member_9);
    case 10:
      return f(*member_10);
    case 11:
      return f(*member_11);
    case 12:
      return f(*member_12);
    case 13:
      return f(*member_13);
    case 14:
      return f(*member_14);
    case 15:
      return f(*member_15);
    default:
      __builtin_unreachable();
    }
  }
  template <typename _f>
  decltype(auto) visit(_f const &f) const {
    switch (current) {
    case 0:
      return f(*member_0);
    case 1:
      return f(*member_1);
    case 2:
      return f(*member_2);
    case 3:
      return f(*member_3);
    case 4:
      return f(*member_4);
    case 5:
      return f(*member_5);
    case 6:
      return f(*member_6);
    case 7:
      return f(*member_7);
    case 8:
      return f(*member_8);
    case 9:
      return f(*member_9);
    case 10:
      return f(*member_10);
    case 11:
      return f(*member_11);
    case 12:
      return f(*member_12);
    case 13:
      return f(*member_13);
    case 14:
      return f(*member_14);
    case 15:
      return f(*member_15);
    default:
      __builtin_unreachable();
    }
  }
  ~heap_variant_t();
  size_t current;
  union {
    _0_t *member_0;
    _1_t *member_1;
    _2_t *member_2;
    _3_t *member_3;
    _4_t *member_4;
    _5_t *member_5;
    _6_t *member_6;
    _7_t *member_7;
    _8_t *member_8;
    _9_t *member_9;
    _10_t *member_10;
    _11_t *member_11;
    _12_t *member_12;
    _13_t *member_13;
    _14_t *member_14;
    _15_t *member_15;
  };
};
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
struct heap_variant_t<_0_t,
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
                      _16_t> {
  heap_variant_t(heap_variant_t const &);
  heap_variant_t(heap_variant_t &&);
  heap_variant_t &operator=(heap_variant_t const &);
  heap_variant_t &operator=(heap_variant_t &&);
  heap_variant_t(_0_t const &x);
  heap_variant_t(_1_t const &x);
  heap_variant_t(_2_t const &x);
  heap_variant_t(_3_t const &x);
  heap_variant_t(_4_t const &x);
  heap_variant_t(_5_t const &x);
  heap_variant_t(_6_t const &x);
  heap_variant_t(_7_t const &x);
  heap_variant_t(_8_t const &x);
  heap_variant_t(_9_t const &x);
  heap_variant_t(_10_t const &x);
  heap_variant_t(_11_t const &x);
  heap_variant_t(_12_t const &x);
  heap_variant_t(_13_t const &x);
  heap_variant_t(_14_t const &x);
  heap_variant_t(_15_t const &x);
  heap_variant_t(_16_t const &x);
  heap_variant_t(_0_t &&x);
  heap_variant_t(_1_t &&x);
  heap_variant_t(_2_t &&x);
  heap_variant_t(_3_t &&x);
  heap_variant_t(_4_t &&x);
  heap_variant_t(_5_t &&x);
  heap_variant_t(_6_t &&x);
  heap_variant_t(_7_t &&x);
  heap_variant_t(_8_t &&x);
  heap_variant_t(_9_t &&x);
  heap_variant_t(_10_t &&x);
  heap_variant_t(_11_t &&x);
  heap_variant_t(_12_t &&x);
  heap_variant_t(_13_t &&x);
  heap_variant_t(_14_t &&x);
  heap_variant_t(_15_t &&x);
  heap_variant_t(_16_t &&x);
  bool is(_0_t *) const;
  bool is(_1_t *) const;
  bool is(_2_t *) const;
  bool is(_3_t *) const;
  bool is(_4_t *) const;
  bool is(_5_t *) const;
  bool is(_6_t *) const;
  bool is(_7_t *) const;
  bool is(_8_t *) const;
  bool is(_9_t *) const;
  bool is(_10_t *) const;
  bool is(_11_t *) const;
  bool is(_12_t *) const;
  bool is(_13_t *) const;
  bool is(_14_t *) const;
  bool is(_15_t *) const;
  bool is(_16_t *) const;
  template <typename _t>
  bool is() const {
    return is((_t *)nullptr);
  }
  _0_t const &as(_0_t *) const;
  _1_t const &as(_1_t *) const;
  _2_t const &as(_2_t *) const;
  _3_t const &as(_3_t *) const;
  _4_t const &as(_4_t *) const;
  _5_t const &as(_5_t *) const;
  _6_t const &as(_6_t *) const;
  _7_t const &as(_7_t *) const;
  _8_t const &as(_8_t *) const;
  _9_t const &as(_9_t *) const;
  _10_t const &as(_10_t *) const;
  _11_t const &as(_11_t *) const;
  _12_t const &as(_12_t *) const;
  _13_t const &as(_13_t *) const;
  _14_t const &as(_14_t *) const;
  _15_t const &as(_15_t *) const;
  _16_t const &as(_16_t *) const;
  template <typename _t>
  _t const &as() const {
    return as((_t *)nullptr);
  }
  _0_t &as(_0_t *);
  _1_t &as(_1_t *);
  _2_t &as(_2_t *);
  _3_t &as(_3_t *);
  _4_t &as(_4_t *);
  _5_t &as(_5_t *);
  _6_t &as(_6_t *);
  _7_t &as(_7_t *);
  _8_t &as(_8_t *);
  _9_t &as(_9_t *);
  _10_t &as(_10_t *);
  _11_t &as(_11_t *);
  _12_t &as(_12_t *);
  _13_t &as(_13_t *);
  _14_t &as(_14_t *);
  _15_t &as(_15_t *);
  _16_t &as(_16_t *);
  template <typename _t>
  _t &as() {
    return as((_t *)nullptr);
  }
  _0_t const *as_ptr(_0_t *) const;
  _1_t const *as_ptr(_1_t *) const;
  _2_t const *as_ptr(_2_t *) const;
  _3_t const *as_ptr(_3_t *) const;
  _4_t const *as_ptr(_4_t *) const;
  _5_t const *as_ptr(_5_t *) const;
  _6_t const *as_ptr(_6_t *) const;
  _7_t const *as_ptr(_7_t *) const;
  _8_t const *as_ptr(_8_t *) const;
  _9_t const *as_ptr(_9_t *) const;
  _10_t const *as_ptr(_10_t *) const;
  _11_t const *as_ptr(_11_t *) const;
  _12_t const *as_ptr(_12_t *) const;
  _13_t const *as_ptr(_13_t *) const;
  _14_t const *as_ptr(_14_t *) const;
  _15_t const *as_ptr(_15_t *) const;
  _16_t const *as_ptr(_16_t *) const;
  template <typename _t>
  _t const *as_ptr() const {
    return as_ptr((_t *)nullptr);
  }
  _0_t *as_ptr(_0_t *);
  _1_t *as_ptr(_1_t *);
  _2_t *as_ptr(_2_t *);
  _3_t *as_ptr(_3_t *);
  _4_t *as_ptr(_4_t *);
  _5_t *as_ptr(_5_t *);
  _6_t *as_ptr(_6_t *);
  _7_t *as_ptr(_7_t *);
  _8_t *as_ptr(_8_t *);
  _9_t *as_ptr(_9_t *);
  _10_t *as_ptr(_10_t *);
  _11_t *as_ptr(_11_t *);
  _12_t *as_ptr(_12_t *);
  _13_t *as_ptr(_13_t *);
  _14_t *as_ptr(_14_t *);
  _15_t *as_ptr(_15_t *);
  _16_t *as_ptr(_16_t *);
  template <typename _t>
  _t *as_ptr() {
    return as_ptr((_t *)nullptr);
  }
  template <typename _f>
  decltype(auto) visit(_f const &f) {
    switch (current) {
    case 0:
      return f(*member_0);
    case 1:
      return f(*member_1);
    case 2:
      return f(*member_2);
    case 3:
      return f(*member_3);
    case 4:
      return f(*member_4);
    case 5:
      return f(*member_5);
    case 6:
      return f(*member_6);
    case 7:
      return f(*member_7);
    case 8:
      return f(*member_8);
    case 9:
      return f(*member_9);
    case 10:
      return f(*member_10);
    case 11:
      return f(*member_11);
    case 12:
      return f(*member_12);
    case 13:
      return f(*member_13);
    case 14:
      return f(*member_14);
    case 15:
      return f(*member_15);
    case 16:
      return f(*member_16);
    default:
      __builtin_unreachable();
    }
  }
  template <typename _f>
  decltype(auto) visit(_f const &f) const {
    switch (current) {
    case 0:
      return f(*member_0);
    case 1:
      return f(*member_1);
    case 2:
      return f(*member_2);
    case 3:
      return f(*member_3);
    case 4:
      return f(*member_4);
    case 5:
      return f(*member_5);
    case 6:
      return f(*member_6);
    case 7:
      return f(*member_7);
    case 8:
      return f(*member_8);
    case 9:
      return f(*member_9);
    case 10:
      return f(*member_10);
    case 11:
      return f(*member_11);
    case 12:
      return f(*member_12);
    case 13:
      return f(*member_13);
    case 14:
      return f(*member_14);
    case 15:
      return f(*member_15);
    case 16:
      return f(*member_16);
    default:
      __builtin_unreachable();
    }
  }
  ~heap_variant_t();
  size_t current;
  union {
    _0_t *member_0;
    _1_t *member_1;
    _2_t *member_2;
    _3_t *member_3;
    _4_t *member_4;
    _5_t *member_5;
    _6_t *member_6;
    _7_t *member_7;
    _8_t *member_8;
    _9_t *member_9;
    _10_t *member_10;
    _11_t *member_11;
    _12_t *member_12;
    _13_t *member_13;
    _14_t *member_14;
    _15_t *member_15;
    _16_t *member_16;
  };
};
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
struct heap_variant_t<_0_t,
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
                      _17_t> {
  heap_variant_t(heap_variant_t const &);
  heap_variant_t(heap_variant_t &&);
  heap_variant_t &operator=(heap_variant_t const &);
  heap_variant_t &operator=(heap_variant_t &&);
  heap_variant_t(_0_t const &x);
  heap_variant_t(_1_t const &x);
  heap_variant_t(_2_t const &x);
  heap_variant_t(_3_t const &x);
  heap_variant_t(_4_t const &x);
  heap_variant_t(_5_t const &x);
  heap_variant_t(_6_t const &x);
  heap_variant_t(_7_t const &x);
  heap_variant_t(_8_t const &x);
  heap_variant_t(_9_t const &x);
  heap_variant_t(_10_t const &x);
  heap_variant_t(_11_t const &x);
  heap_variant_t(_12_t const &x);
  heap_variant_t(_13_t const &x);
  heap_variant_t(_14_t const &x);
  heap_variant_t(_15_t const &x);
  heap_variant_t(_16_t const &x);
  heap_variant_t(_17_t const &x);
  heap_variant_t(_0_t &&x);
  heap_variant_t(_1_t &&x);
  heap_variant_t(_2_t &&x);
  heap_variant_t(_3_t &&x);
  heap_variant_t(_4_t &&x);
  heap_variant_t(_5_t &&x);
  heap_variant_t(_6_t &&x);
  heap_variant_t(_7_t &&x);
  heap_variant_t(_8_t &&x);
  heap_variant_t(_9_t &&x);
  heap_variant_t(_10_t &&x);
  heap_variant_t(_11_t &&x);
  heap_variant_t(_12_t &&x);
  heap_variant_t(_13_t &&x);
  heap_variant_t(_14_t &&x);
  heap_variant_t(_15_t &&x);
  heap_variant_t(_16_t &&x);
  heap_variant_t(_17_t &&x);
  bool is(_0_t *) const;
  bool is(_1_t *) const;
  bool is(_2_t *) const;
  bool is(_3_t *) const;
  bool is(_4_t *) const;
  bool is(_5_t *) const;
  bool is(_6_t *) const;
  bool is(_7_t *) const;
  bool is(_8_t *) const;
  bool is(_9_t *) const;
  bool is(_10_t *) const;
  bool is(_11_t *) const;
  bool is(_12_t *) const;
  bool is(_13_t *) const;
  bool is(_14_t *) const;
  bool is(_15_t *) const;
  bool is(_16_t *) const;
  bool is(_17_t *) const;
  template <typename _t>
  bool is() const {
    return is((_t *)nullptr);
  }
  _0_t const &as(_0_t *) const;
  _1_t const &as(_1_t *) const;
  _2_t const &as(_2_t *) const;
  _3_t const &as(_3_t *) const;
  _4_t const &as(_4_t *) const;
  _5_t const &as(_5_t *) const;
  _6_t const &as(_6_t *) const;
  _7_t const &as(_7_t *) const;
  _8_t const &as(_8_t *) const;
  _9_t const &as(_9_t *) const;
  _10_t const &as(_10_t *) const;
  _11_t const &as(_11_t *) const;
  _12_t const &as(_12_t *) const;
  _13_t const &as(_13_t *) const;
  _14_t const &as(_14_t *) const;
  _15_t const &as(_15_t *) const;
  _16_t const &as(_16_t *) const;
  _17_t const &as(_17_t *) const;
  template <typename _t>
  _t const &as() const {
    return as((_t *)nullptr);
  }
  _0_t &as(_0_t *);
  _1_t &as(_1_t *);
  _2_t &as(_2_t *);
  _3_t &as(_3_t *);
  _4_t &as(_4_t *);
  _5_t &as(_5_t *);
  _6_t &as(_6_t *);
  _7_t &as(_7_t *);
  _8_t &as(_8_t *);
  _9_t &as(_9_t *);
  _10_t &as(_10_t *);
  _11_t &as(_11_t *);
  _12_t &as(_12_t *);
  _13_t &as(_13_t *);
  _14_t &as(_14_t *);
  _15_t &as(_15_t *);
  _16_t &as(_16_t *);
  _17_t &as(_17_t *);
  template <typename _t>
  _t &as() {
    return as((_t *)nullptr);
  }
  _0_t const *as_ptr(_0_t *) const;
  _1_t const *as_ptr(_1_t *) const;
  _2_t const *as_ptr(_2_t *) const;
  _3_t const *as_ptr(_3_t *) const;
  _4_t const *as_ptr(_4_t *) const;
  _5_t const *as_ptr(_5_t *) const;
  _6_t const *as_ptr(_6_t *) const;
  _7_t const *as_ptr(_7_t *) const;
  _8_t const *as_ptr(_8_t *) const;
  _9_t const *as_ptr(_9_t *) const;
  _10_t const *as_ptr(_10_t *) const;
  _11_t const *as_ptr(_11_t *) const;
  _12_t const *as_ptr(_12_t *) const;
  _13_t const *as_ptr(_13_t *) const;
  _14_t const *as_ptr(_14_t *) const;
  _15_t const *as_ptr(_15_t *) const;
  _16_t const *as_ptr(_16_t *) const;
  _17_t const *as_ptr(_17_t *) const;
  template <typename _t>
  _t const *as_ptr() const {
    return as_ptr((_t *)nullptr);
  }
  _0_t *as_ptr(_0_t *);
  _1_t *as_ptr(_1_t *);
  _2_t *as_ptr(_2_t *);
  _3_t *as_ptr(_3_t *);
  _4_t *as_ptr(_4_t *);
  _5_t *as_ptr(_5_t *);
  _6_t *as_ptr(_6_t *);
  _7_t *as_ptr(_7_t *);
  _8_t *as_ptr(_8_t *);
  _9_t *as_ptr(_9_t *);
  _10_t *as_ptr(_10_t *);
  _11_t *as_ptr(_11_t *);
  _12_t *as_ptr(_12_t *);
  _13_t *as_ptr(_13_t *);
  _14_t *as_ptr(_14_t *);
  _15_t *as_ptr(_15_t *);
  _16_t *as_ptr(_16_t *);
  _17_t *as_ptr(_17_t *);
  template <typename _t>
  _t *as_ptr() {
    return as_ptr((_t *)nullptr);
  }
  template <typename _f>
  decltype(auto) visit(_f const &f) {
    switch (current) {
    case 0:
      return f(*member_0);
    case 1:
      return f(*member_1);
    case 2:
      return f(*member_2);
    case 3:
      return f(*member_3);
    case 4:
      return f(*member_4);
    case 5:
      return f(*member_5);
    case 6:
      return f(*member_6);
    case 7:
      return f(*member_7);
    case 8:
      return f(*member_8);
    case 9:
      return f(*member_9);
    case 10:
      return f(*member_10);
    case 11:
      return f(*member_11);
    case 12:
      return f(*member_12);
    case 13:
      return f(*member_13);
    case 14:
      return f(*member_14);
    case 15:
      return f(*member_15);
    case 16:
      return f(*member_16);
    case 17:
      return f(*member_17);
    default:
      __builtin_unreachable();
    }
  }
  template <typename _f>
  decltype(auto) visit(_f const &f) const {
    switch (current) {
    case 0:
      return f(*member_0);
    case 1:
      return f(*member_1);
    case 2:
      return f(*member_2);
    case 3:
      return f(*member_3);
    case 4:
      return f(*member_4);
    case 5:
      return f(*member_5);
    case 6:
      return f(*member_6);
    case 7:
      return f(*member_7);
    case 8:
      return f(*member_8);
    case 9:
      return f(*member_9);
    case 10:
      return f(*member_10);
    case 11:
      return f(*member_11);
    case 12:
      return f(*member_12);
    case 13:
      return f(*member_13);
    case 14:
      return f(*member_14);
    case 15:
      return f(*member_15);
    case 16:
      return f(*member_16);
    case 17:
      return f(*member_17);
    default:
      __builtin_unreachable();
    }
  }
  ~heap_variant_t();
  size_t current;
  union {
    _0_t *member_0;
    _1_t *member_1;
    _2_t *member_2;
    _3_t *member_3;
    _4_t *member_4;
    _5_t *member_5;
    _6_t *member_6;
    _7_t *member_7;
    _8_t *member_8;
    _9_t *member_9;
    _10_t *member_10;
    _11_t *member_11;
    _12_t *member_12;
    _13_t *member_13;
    _14_t *member_14;
    _15_t *member_15;
    _16_t *member_16;
    _17_t *member_17;
  };
};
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
struct heap_variant_t<_0_t,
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
                      _18_t> {
  heap_variant_t(heap_variant_t const &);
  heap_variant_t(heap_variant_t &&);
  heap_variant_t &operator=(heap_variant_t const &);
  heap_variant_t &operator=(heap_variant_t &&);
  heap_variant_t(_0_t const &x);
  heap_variant_t(_1_t const &x);
  heap_variant_t(_2_t const &x);
  heap_variant_t(_3_t const &x);
  heap_variant_t(_4_t const &x);
  heap_variant_t(_5_t const &x);
  heap_variant_t(_6_t const &x);
  heap_variant_t(_7_t const &x);
  heap_variant_t(_8_t const &x);
  heap_variant_t(_9_t const &x);
  heap_variant_t(_10_t const &x);
  heap_variant_t(_11_t const &x);
  heap_variant_t(_12_t const &x);
  heap_variant_t(_13_t const &x);
  heap_variant_t(_14_t const &x);
  heap_variant_t(_15_t const &x);
  heap_variant_t(_16_t const &x);
  heap_variant_t(_17_t const &x);
  heap_variant_t(_18_t const &x);
  heap_variant_t(_0_t &&x);
  heap_variant_t(_1_t &&x);
  heap_variant_t(_2_t &&x);
  heap_variant_t(_3_t &&x);
  heap_variant_t(_4_t &&x);
  heap_variant_t(_5_t &&x);
  heap_variant_t(_6_t &&x);
  heap_variant_t(_7_t &&x);
  heap_variant_t(_8_t &&x);
  heap_variant_t(_9_t &&x);
  heap_variant_t(_10_t &&x);
  heap_variant_t(_11_t &&x);
  heap_variant_t(_12_t &&x);
  heap_variant_t(_13_t &&x);
  heap_variant_t(_14_t &&x);
  heap_variant_t(_15_t &&x);
  heap_variant_t(_16_t &&x);
  heap_variant_t(_17_t &&x);
  heap_variant_t(_18_t &&x);
  bool is(_0_t *) const;
  bool is(_1_t *) const;
  bool is(_2_t *) const;
  bool is(_3_t *) const;
  bool is(_4_t *) const;
  bool is(_5_t *) const;
  bool is(_6_t *) const;
  bool is(_7_t *) const;
  bool is(_8_t *) const;
  bool is(_9_t *) const;
  bool is(_10_t *) const;
  bool is(_11_t *) const;
  bool is(_12_t *) const;
  bool is(_13_t *) const;
  bool is(_14_t *) const;
  bool is(_15_t *) const;
  bool is(_16_t *) const;
  bool is(_17_t *) const;
  bool is(_18_t *) const;
  template <typename _t>
  bool is() const {
    return is((_t *)nullptr);
  }
  _0_t const &as(_0_t *) const;
  _1_t const &as(_1_t *) const;
  _2_t const &as(_2_t *) const;
  _3_t const &as(_3_t *) const;
  _4_t const &as(_4_t *) const;
  _5_t const &as(_5_t *) const;
  _6_t const &as(_6_t *) const;
  _7_t const &as(_7_t *) const;
  _8_t const &as(_8_t *) const;
  _9_t const &as(_9_t *) const;
  _10_t const &as(_10_t *) const;
  _11_t const &as(_11_t *) const;
  _12_t const &as(_12_t *) const;
  _13_t const &as(_13_t *) const;
  _14_t const &as(_14_t *) const;
  _15_t const &as(_15_t *) const;
  _16_t const &as(_16_t *) const;
  _17_t const &as(_17_t *) const;
  _18_t const &as(_18_t *) const;
  template <typename _t>
  _t const &as() const {
    return as((_t *)nullptr);
  }
  _0_t &as(_0_t *);
  _1_t &as(_1_t *);
  _2_t &as(_2_t *);
  _3_t &as(_3_t *);
  _4_t &as(_4_t *);
  _5_t &as(_5_t *);
  _6_t &as(_6_t *);
  _7_t &as(_7_t *);
  _8_t &as(_8_t *);
  _9_t &as(_9_t *);
  _10_t &as(_10_t *);
  _11_t &as(_11_t *);
  _12_t &as(_12_t *);
  _13_t &as(_13_t *);
  _14_t &as(_14_t *);
  _15_t &as(_15_t *);
  _16_t &as(_16_t *);
  _17_t &as(_17_t *);
  _18_t &as(_18_t *);
  template <typename _t>
  _t &as() {
    return as((_t *)nullptr);
  }
  _0_t const *as_ptr(_0_t *) const;
  _1_t const *as_ptr(_1_t *) const;
  _2_t const *as_ptr(_2_t *) const;
  _3_t const *as_ptr(_3_t *) const;
  _4_t const *as_ptr(_4_t *) const;
  _5_t const *as_ptr(_5_t *) const;
  _6_t const *as_ptr(_6_t *) const;
  _7_t const *as_ptr(_7_t *) const;
  _8_t const *as_ptr(_8_t *) const;
  _9_t const *as_ptr(_9_t *) const;
  _10_t const *as_ptr(_10_t *) const;
  _11_t const *as_ptr(_11_t *) const;
  _12_t const *as_ptr(_12_t *) const;
  _13_t const *as_ptr(_13_t *) const;
  _14_t const *as_ptr(_14_t *) const;
  _15_t const *as_ptr(_15_t *) const;
  _16_t const *as_ptr(_16_t *) const;
  _17_t const *as_ptr(_17_t *) const;
  _18_t const *as_ptr(_18_t *) const;
  template <typename _t>
  _t const *as_ptr() const {
    return as_ptr((_t *)nullptr);
  }
  _0_t *as_ptr(_0_t *);
  _1_t *as_ptr(_1_t *);
  _2_t *as_ptr(_2_t *);
  _3_t *as_ptr(_3_t *);
  _4_t *as_ptr(_4_t *);
  _5_t *as_ptr(_5_t *);
  _6_t *as_ptr(_6_t *);
  _7_t *as_ptr(_7_t *);
  _8_t *as_ptr(_8_t *);
  _9_t *as_ptr(_9_t *);
  _10_t *as_ptr(_10_t *);
  _11_t *as_ptr(_11_t *);
  _12_t *as_ptr(_12_t *);
  _13_t *as_ptr(_13_t *);
  _14_t *as_ptr(_14_t *);
  _15_t *as_ptr(_15_t *);
  _16_t *as_ptr(_16_t *);
  _17_t *as_ptr(_17_t *);
  _18_t *as_ptr(_18_t *);
  template <typename _t>
  _t *as_ptr() {
    return as_ptr((_t *)nullptr);
  }
  template <typename _f>
  decltype(auto) visit(_f const &f) {
    switch (current) {
    case 0:
      return f(*member_0);
    case 1:
      return f(*member_1);
    case 2:
      return f(*member_2);
    case 3:
      return f(*member_3);
    case 4:
      return f(*member_4);
    case 5:
      return f(*member_5);
    case 6:
      return f(*member_6);
    case 7:
      return f(*member_7);
    case 8:
      return f(*member_8);
    case 9:
      return f(*member_9);
    case 10:
      return f(*member_10);
    case 11:
      return f(*member_11);
    case 12:
      return f(*member_12);
    case 13:
      return f(*member_13);
    case 14:
      return f(*member_14);
    case 15:
      return f(*member_15);
    case 16:
      return f(*member_16);
    case 17:
      return f(*member_17);
    case 18:
      return f(*member_18);
    default:
      __builtin_unreachable();
    }
  }
  template <typename _f>
  decltype(auto) visit(_f const &f) const {
    switch (current) {
    case 0:
      return f(*member_0);
    case 1:
      return f(*member_1);
    case 2:
      return f(*member_2);
    case 3:
      return f(*member_3);
    case 4:
      return f(*member_4);
    case 5:
      return f(*member_5);
    case 6:
      return f(*member_6);
    case 7:
      return f(*member_7);
    case 8:
      return f(*member_8);
    case 9:
      return f(*member_9);
    case 10:
      return f(*member_10);
    case 11:
      return f(*member_11);
    case 12:
      return f(*member_12);
    case 13:
      return f(*member_13);
    case 14:
      return f(*member_14);
    case 15:
      return f(*member_15);
    case 16:
      return f(*member_16);
    case 17:
      return f(*member_17);
    case 18:
      return f(*member_18);
    default:
      __builtin_unreachable();
    }
  }
  ~heap_variant_t();
  size_t current;
  union {
    _0_t *member_0;
    _1_t *member_1;
    _2_t *member_2;
    _3_t *member_3;
    _4_t *member_4;
    _5_t *member_5;
    _6_t *member_6;
    _7_t *member_7;
    _8_t *member_8;
    _9_t *member_9;
    _10_t *member_10;
    _11_t *member_11;
    _12_t *member_12;
    _13_t *member_13;
    _14_t *member_14;
    _15_t *member_15;
    _16_t *member_16;
    _17_t *member_17;
    _18_t *member_18;
  };
};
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
struct heap_variant_t<_0_t,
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
                      _19_t> {
  heap_variant_t(heap_variant_t const &);
  heap_variant_t(heap_variant_t &&);
  heap_variant_t &operator=(heap_variant_t const &);
  heap_variant_t &operator=(heap_variant_t &&);
  heap_variant_t(_0_t const &x);
  heap_variant_t(_1_t const &x);
  heap_variant_t(_2_t const &x);
  heap_variant_t(_3_t const &x);
  heap_variant_t(_4_t const &x);
  heap_variant_t(_5_t const &x);
  heap_variant_t(_6_t const &x);
  heap_variant_t(_7_t const &x);
  heap_variant_t(_8_t const &x);
  heap_variant_t(_9_t const &x);
  heap_variant_t(_10_t const &x);
  heap_variant_t(_11_t const &x);
  heap_variant_t(_12_t const &x);
  heap_variant_t(_13_t const &x);
  heap_variant_t(_14_t const &x);
  heap_variant_t(_15_t const &x);
  heap_variant_t(_16_t const &x);
  heap_variant_t(_17_t const &x);
  heap_variant_t(_18_t const &x);
  heap_variant_t(_19_t const &x);
  heap_variant_t(_0_t &&x);
  heap_variant_t(_1_t &&x);
  heap_variant_t(_2_t &&x);
  heap_variant_t(_3_t &&x);
  heap_variant_t(_4_t &&x);
  heap_variant_t(_5_t &&x);
  heap_variant_t(_6_t &&x);
  heap_variant_t(_7_t &&x);
  heap_variant_t(_8_t &&x);
  heap_variant_t(_9_t &&x);
  heap_variant_t(_10_t &&x);
  heap_variant_t(_11_t &&x);
  heap_variant_t(_12_t &&x);
  heap_variant_t(_13_t &&x);
  heap_variant_t(_14_t &&x);
  heap_variant_t(_15_t &&x);
  heap_variant_t(_16_t &&x);
  heap_variant_t(_17_t &&x);
  heap_variant_t(_18_t &&x);
  heap_variant_t(_19_t &&x);
  bool is(_0_t *) const;
  bool is(_1_t *) const;
  bool is(_2_t *) const;
  bool is(_3_t *) const;
  bool is(_4_t *) const;
  bool is(_5_t *) const;
  bool is(_6_t *) const;
  bool is(_7_t *) const;
  bool is(_8_t *) const;
  bool is(_9_t *) const;
  bool is(_10_t *) const;
  bool is(_11_t *) const;
  bool is(_12_t *) const;
  bool is(_13_t *) const;
  bool is(_14_t *) const;
  bool is(_15_t *) const;
  bool is(_16_t *) const;
  bool is(_17_t *) const;
  bool is(_18_t *) const;
  bool is(_19_t *) const;
  template <typename _t>
  bool is() const {
    return is((_t *)nullptr);
  }
  _0_t const &as(_0_t *) const;
  _1_t const &as(_1_t *) const;
  _2_t const &as(_2_t *) const;
  _3_t const &as(_3_t *) const;
  _4_t const &as(_4_t *) const;
  _5_t const &as(_5_t *) const;
  _6_t const &as(_6_t *) const;
  _7_t const &as(_7_t *) const;
  _8_t const &as(_8_t *) const;
  _9_t const &as(_9_t *) const;
  _10_t const &as(_10_t *) const;
  _11_t const &as(_11_t *) const;
  _12_t const &as(_12_t *) const;
  _13_t const &as(_13_t *) const;
  _14_t const &as(_14_t *) const;
  _15_t const &as(_15_t *) const;
  _16_t const &as(_16_t *) const;
  _17_t const &as(_17_t *) const;
  _18_t const &as(_18_t *) const;
  _19_t const &as(_19_t *) const;
  template <typename _t>
  _t const &as() const {
    return as((_t *)nullptr);
  }
  _0_t &as(_0_t *);
  _1_t &as(_1_t *);
  _2_t &as(_2_t *);
  _3_t &as(_3_t *);
  _4_t &as(_4_t *);
  _5_t &as(_5_t *);
  _6_t &as(_6_t *);
  _7_t &as(_7_t *);
  _8_t &as(_8_t *);
  _9_t &as(_9_t *);
  _10_t &as(_10_t *);
  _11_t &as(_11_t *);
  _12_t &as(_12_t *);
  _13_t &as(_13_t *);
  _14_t &as(_14_t *);
  _15_t &as(_15_t *);
  _16_t &as(_16_t *);
  _17_t &as(_17_t *);
  _18_t &as(_18_t *);
  _19_t &as(_19_t *);
  template <typename _t>
  _t &as() {
    return as((_t *)nullptr);
  }
  _0_t const *as_ptr(_0_t *) const;
  _1_t const *as_ptr(_1_t *) const;
  _2_t const *as_ptr(_2_t *) const;
  _3_t const *as_ptr(_3_t *) const;
  _4_t const *as_ptr(_4_t *) const;
  _5_t const *as_ptr(_5_t *) const;
  _6_t const *as_ptr(_6_t *) const;
  _7_t const *as_ptr(_7_t *) const;
  _8_t const *as_ptr(_8_t *) const;
  _9_t const *as_ptr(_9_t *) const;
  _10_t const *as_ptr(_10_t *) const;
  _11_t const *as_ptr(_11_t *) const;
  _12_t const *as_ptr(_12_t *) const;
  _13_t const *as_ptr(_13_t *) const;
  _14_t const *as_ptr(_14_t *) const;
  _15_t const *as_ptr(_15_t *) const;
  _16_t const *as_ptr(_16_t *) const;
  _17_t const *as_ptr(_17_t *) const;
  _18_t const *as_ptr(_18_t *) const;
  _19_t const *as_ptr(_19_t *) const;
  template <typename _t>
  _t const *as_ptr() const {
    return as_ptr((_t *)nullptr);
  }
  _0_t *as_ptr(_0_t *);
  _1_t *as_ptr(_1_t *);
  _2_t *as_ptr(_2_t *);
  _3_t *as_ptr(_3_t *);
  _4_t *as_ptr(_4_t *);
  _5_t *as_ptr(_5_t *);
  _6_t *as_ptr(_6_t *);
  _7_t *as_ptr(_7_t *);
  _8_t *as_ptr(_8_t *);
  _9_t *as_ptr(_9_t *);
  _10_t *as_ptr(_10_t *);
  _11_t *as_ptr(_11_t *);
  _12_t *as_ptr(_12_t *);
  _13_t *as_ptr(_13_t *);
  _14_t *as_ptr(_14_t *);
  _15_t *as_ptr(_15_t *);
  _16_t *as_ptr(_16_t *);
  _17_t *as_ptr(_17_t *);
  _18_t *as_ptr(_18_t *);
  _19_t *as_ptr(_19_t *);
  template <typename _t>
  _t *as_ptr() {
    return as_ptr((_t *)nullptr);
  }
  template <typename _f>
  decltype(auto) visit(_f const &f) {
    switch (current) {
    case 0:
      return f(*member_0);
    case 1:
      return f(*member_1);
    case 2:
      return f(*member_2);
    case 3:
      return f(*member_3);
    case 4:
      return f(*member_4);
    case 5:
      return f(*member_5);
    case 6:
      return f(*member_6);
    case 7:
      return f(*member_7);
    case 8:
      return f(*member_8);
    case 9:
      return f(*member_9);
    case 10:
      return f(*member_10);
    case 11:
      return f(*member_11);
    case 12:
      return f(*member_12);
    case 13:
      return f(*member_13);
    case 14:
      return f(*member_14);
    case 15:
      return f(*member_15);
    case 16:
      return f(*member_16);
    case 17:
      return f(*member_17);
    case 18:
      return f(*member_18);
    case 19:
      return f(*member_19);
    default:
      __builtin_unreachable();
    }
  }
  template <typename _f>
  decltype(auto) visit(_f const &f) const {
    switch (current) {
    case 0:
      return f(*member_0);
    case 1:
      return f(*member_1);
    case 2:
      return f(*member_2);
    case 3:
      return f(*member_3);
    case 4:
      return f(*member_4);
    case 5:
      return f(*member_5);
    case 6:
      return f(*member_6);
    case 7:
      return f(*member_7);
    case 8:
      return f(*member_8);
    case 9:
      return f(*member_9);
    case 10:
      return f(*member_10);
    case 11:
      return f(*member_11);
    case 12:
      return f(*member_12);
    case 13:
      return f(*member_13);
    case 14:
      return f(*member_14);
    case 15:
      return f(*member_15);
    case 16:
      return f(*member_16);
    case 17:
      return f(*member_17);
    case 18:
      return f(*member_18);
    case 19:
      return f(*member_19);
    default:
      __builtin_unreachable();
    }
  }
  ~heap_variant_t();
  size_t current;
  union {
    _0_t *member_0;
    _1_t *member_1;
    _2_t *member_2;
    _3_t *member_3;
    _4_t *member_4;
    _5_t *member_5;
    _6_t *member_6;
    _7_t *member_7;
    _8_t *member_8;
    _9_t *member_9;
    _10_t *member_10;
    _11_t *member_11;
    _12_t *member_12;
    _13_t *member_13;
    _14_t *member_14;
    _15_t *member_15;
    _16_t *member_16;
    _17_t *member_17;
    _18_t *member_18;
    _19_t *member_19;
  };
};
}
namespace mto::no_stl::variant {
  using namespace mto::no_stl::variant::heap_variant;
}
