#pragma once

#include "no_stl/utility.h"

namespace mto::no_stl::tools::unpack {
}
#include "cpp_tools/defines.h"
namespace mto::no_stl::tools::unpack {

// Note: à utiliser avec static_for pour boucler sur les membres d'une
//       struct
template <size_t i_member, size_t num_members, typename _t>
inline auto &get_member(_t &x);

template <size_t i_member, size_t num_members, typename _t>
inline auto *get_member(_t *p);

template <size_t i_member, size_t num_members, typename _t>
struct member_type;

template <size_t i_member, size_t num_members, typename _t>
using member_type_t = typename member_type<i_member, num_members, _t>::type;

/**
 * utils pour décorer une struct
 */

struct unpackable_base_t {};

template <size_t n>
struct unpackable_t : unpackable_base_t {
  static constexpr size_t num_members = n;
};

template <class From>
concept is_unpackable_v = requires(unpackable_base_t to) {
  to = (*(From *)(nullptr));
};


/***********************************************************
 * impl
 ***********************************************************/

namespace impl {

template <size_t num_members>
struct unpacker_t;

template <>
struct unpacker_t<0> {
  template <size_t i, typename _t>
  static inline auto &get(_t &x) {
    static_assert(no_stl::false_t<_t>());
  }
};

template <>
struct unpacker_t<1> {
  template <size_t i, typename _t>
  static inline auto &get(_t &x) {
    auto &[_0] = x;
    if constexpr (i == 0)
      return _0;
  }
};

template <>
struct unpacker_t<2> {
  template <size_t i, typename _t>
  static inline auto &get(_t &x) {
    auto &[_0, _1] = x;
    if constexpr (i == 0)
      return _0;
    else if constexpr (i == 1)
      return _1;
  }
};

template <>
struct unpacker_t<3> {
  template <size_t i, typename _t>
  static inline auto &get(_t &x) {
    auto &[_0, _1, _2] = x;
    if constexpr (i == 0)
      return _0;
    else if constexpr (i == 1)
      return _1;
    else if constexpr (i == 2)
      return _2;
  }
};

template <>
struct unpacker_t<4> {
  template <size_t i, typename _t>
  static inline auto &get(_t &x) {
    auto &[_0, _1, _2, _3] = x;
    if constexpr (i == 0)
      return _0;
    else if constexpr (i == 1)
      return _1;
    else if constexpr (i == 2)
      return _2;
    else if constexpr (i == 3)
      return _3;
  }
};

template <>
struct unpacker_t<5> {
  template <size_t i, typename _t>
  static inline auto &get(_t &x) {
    auto &[_0, _1, _2, _3, _4] = x;
    if constexpr (i == 0)
      return _0;
    else if constexpr (i == 1)
      return _1;
    else if constexpr (i == 2)
      return _2;
    else if constexpr (i == 3)
      return _3;
    else if constexpr (i == 4)
      return _4;
  }
};

template <>
struct unpacker_t<6> {
  template <size_t i, typename _t>
  static inline auto &get(_t &x) {
    auto &[_0, _1, _2, _3, _4, _5] = x;
    if constexpr (i == 0)
      return _0;
    else if constexpr (i == 1)
      return _1;
    else if constexpr (i == 2)
      return _2;
    else if constexpr (i == 3)
      return _3;
    else if constexpr (i == 4)
      return _4;
    else if constexpr (i == 5)
      return _5;
  }
};

template <>
struct unpacker_t<7> {
  template <size_t i, typename _t>
  static inline auto &get(_t &x) {
    auto &[_0, _1, _2, _3, _4, _5, _6] = x;
    if constexpr (i == 0)
      return _0;
    else if constexpr (i == 1)
      return _1;
    else if constexpr (i == 2)
      return _2;
    else if constexpr (i == 3)
      return _3;
    else if constexpr (i == 4)
      return _4;
    else if constexpr (i == 5)
      return _5;
    else if constexpr (i == 6)
      return _6;
  }
};

template <>
struct unpacker_t<8> {
  template <size_t i, typename _t>
  static inline auto &get(_t &x) {
    auto &[_0, _1, _2, _3, _4, _5, _6, _7] = x;
    if constexpr (i == 0)
      return _0;
    else if constexpr (i == 1)
      return _1;
    else if constexpr (i == 2)
      return _2;
    else if constexpr (i == 3)
      return _3;
    else if constexpr (i == 4)
      return _4;
    else if constexpr (i == 5)
      return _5;
    else if constexpr (i == 6)
      return _6;
    else if constexpr (i == 7)
      return _7;
  }
};

template <>
struct unpacker_t<9> {
  template <size_t i, typename _t>
  static inline auto &get(_t &x) {
    auto &[_0, _1, _2, _3, _4, _5, _6, _7, _8] = x;
    if constexpr (i == 0)
      return _0;
    else if constexpr (i == 1)
      return _1;
    else if constexpr (i == 2)
      return _2;
    else if constexpr (i == 3)
      return _3;
    else if constexpr (i == 4)
      return _4;
    else if constexpr (i == 5)
      return _5;
    else if constexpr (i == 6)
      return _6;
    else if constexpr (i == 7)
      return _7;
    else if constexpr (i == 8)
      return _8;
  }
};

template <>
struct unpacker_t<10> {
  template <size_t i, typename _t>
  static inline auto &get(_t &x) {
    auto &[_0, _1, _2, _3, _4, _5, _6, _7, _8, _9] = x;
    if constexpr (i == 0)
      return _0;
    else if constexpr (i == 1)
      return _1;
    else if constexpr (i == 2)
      return _2;
    else if constexpr (i == 3)
      return _3;
    else if constexpr (i == 4)
      return _4;
    else if constexpr (i == 5)
      return _5;
    else if constexpr (i == 6)
      return _6;
    else if constexpr (i == 7)
      return _7;
    else if constexpr (i == 8)
      return _8;
    else if constexpr (i == 9)
      return _9;
  }
};

}

template <size_t i_member, size_t num_members, typename _t>
inline auto &get_member(_t &x) {
  return impl::unpacker_t<num_members>::template get<i_member>(x);
}

template <size_t i_member, size_t num_members, typename _t>
inline auto *get_member(_t *p) {
  return &get_member<i_member, num_members, _t>(*p);
}

template <size_t i_member, size_t num_members, typename _t>
struct member_type {
  typedef no_stl::remove_reference_t<
      decltype(*get_member<i_member, num_members, _t>(nullptr))>
      type;
};

}
