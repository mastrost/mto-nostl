#pragma once


#include "./span.h"
#include "no_stl/optional/optional.h"
#include "cpp_tools/contract.h"
namespace mto::no_stl::span::algorithms {
namespace span = mto::no_stl::span::span;
using mto::no_stl::optional::optional::optional_t;
}
#include "cpp_tools/defines.h"
namespace mto::no_stl::span::algorithms {

template <typename v_t, typename i_t>
void reverse(span_t<v_t, i_t> sp) {
  auto const n = sp.size();
  for (auto i = i_t(0); i < n / 2; ++i) {
    auto b = sp[n - i_t(1) - i];
    sp[n - i_t(1) - i] = sp[i];
    sp[i] = b;
  }
}

/**
 * argmin
 */
template <typename v_t, typename i_t, typename inf_t>
i_t argmin(span_t<v_t, i_t> sp, inf_t const &inf) {
  REQUIRES(!sp.is_empty());
  auto argmin = i_t(0);
  auto min = sp[argmin];
  for (auto const i : sp.foreach_index()) {
    if (inf(sp[i], min)) {
      argmin = i;
      min = sp[i];
    }
  }
  return argmin;
}

template <typename v_t, typename i_t>
i_t argmin(span_t<v_t, i_t> sp) {
  return argmin(sp, [](auto const &a, auto const &b) { return a < b; });
}

/**
 * find
 */
template <typename v_t, typename i_t, typename elt_t>
optional_t<i_t> find(span_t<v_t, i_t> sp, elt_t const &elt) {
  for (auto const i : sp.foreach_index()) {
    if (sp[i] == elt) {
      return i;
    }
  }
  return {};
}

template <typename v_t, typename i_t, typename elt_t>
i_t find_existing(span_t<v_t, i_t> sp, elt_t const &elt) {
  auto const opt_i = find(sp, elt);
  REQUIRES(opt_i);
  return *opt_i;
}

}
