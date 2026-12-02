#pragma once

/**
 * TODO: implementation générique à l'aide de './unpack.h' (voir unpack.test.cpp)
 */
namespace mto::no_stl::tools::comparison_operators {
}
#include "cpp_tools/defines.h"
namespace mto::no_stl::tools::comparison_operators {


#define DECLARE_OP_EQUALS(TYPE, N) \
inline bool operator==(TYPE const & a, TYPE const & b) { \
  return no_stl::tools::equals_ ## N(a, b); \
}

#define DECLARE_OP_NOT_EQUALS(TYPE, N) \
inline bool operator!=(TYPE const & a, TYPE const & b) { \
  return !no_stl::tools::equals_ ## N(a, b); \
}

#define DECLARE_OP_INF(TYPE, N) \
inline bool operator<(TYPE const & a, TYPE const & b) { \
  return no_stl::tools::inf_ ## N(a, b); \
}

#define DECLARE_OP_INF_OR_EQUALS(TYPE, N) \
inline bool operator<=(TYPE const & a, TYPE const & b) { \
  return no_stl::tools::inf_ ## N(a, b) || no_stl::tools::equals_ ## N(a, b); \
}

#define DECLARE_COMPARISON_OPS(TYPE, N) \
  DECLARE_OP_EQUALS(TYPE, N) \
  DECLARE_OP_NOT_EQUALS(TYPE, N) \
  DECLARE_OP_INF(TYPE, N) \
  DECLARE_OP_INF_OR_EQUALS(TYPE, N)


template <typename _t> bool equals_0(_t const & x, _t const & y)
{
  static_assert(__is_empty(_t));
  return true;
}

template <typename _t> bool inf_0(_t const & x, _t const & y)
{
  static_assert(__is_empty(_t));
  return false;
}

template <typename _t> bool equals_1(_t const & x, _t const & y)
{
  auto const & [x0] = x;
  auto const & [y0] = y;
  return (x0 == y0);
}

template <typename _t> bool equals_2(_t const & x, _t const & y)
{
  auto const & [x0, x1] = x;
  auto const & [y0, y1] = y;
  return (x0 == y0) && (x1 == y1);
}

template <typename _t> bool equals_3(_t const & x, _t const & y)
{
  auto const & [x0, x1, x2] = x;
  auto const & [y0, y1, y2] = y;
  return (x0 == y0) && (x1 == y1) && (x2 == y2);
}

template <typename _t> bool equals_4(_t const & x, _t const & y)
{
  auto const & [x0, x1, x2, x3] = x;
  auto const & [y0, y1, y2, y3] = y;
  return (x0 == y0) && (x1 == y1) && (x2 == y2) && (x3 == y3);
}

template <typename _t> bool inf_1(_t const & x, _t const & y)
{
  auto const & [x0] = x;
  auto const & [y0] = y;
  return (x0 < y0);
}

template <typename _t0, typename _t1> 
bool inf_2(
    _t0 const & x0, _t1 const & x1,
    _t0 const & y0, _t1 const & y1
    )
{
  return (x0 < y0) || ( (x0 == y0) && (x1 < y1) );
}

template <typename _t> bool inf_2(_t const & x, _t const & y)
{
  auto const & [x0, x1] = x;
  auto const & [y0, y1] = y;
  return inf_2(x0, x1, y0, y1);
}

template <typename _t> bool inf_3(_t const & x, _t const & y)
{
  auto const & [x0, x1, x2] = x;
  auto const & [y0, y1, y2] = y;
  return (x0 < y0 || ((x0 == y0) && inf_2(x1, x2, y1, y2)));
}

}
 
namespace mto::no_stl::tools {
  using namespace mto::no_stl::tools::comparison_operators;
}
