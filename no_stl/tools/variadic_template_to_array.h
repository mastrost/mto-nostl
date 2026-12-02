#pragma once

#include "cpp_tools/defines.h"
namespace mto::no_stl::tools {


// work around for partial specialization in a non-type argument 
// (pas besoin sur compilateurs plus récent (std=??))
template <size_t _value> struct wrap_t {
  static constexpr size_t value = _value;
};

template <size_t i, typename size>
struct variadic_template_to_array_t;

template <size_t max>
struct variadic_template_to_array_t<max, wrap_t<max+1>> {
  template <typename array_t, typename value_t>
  static void set(array_t &array, value_t x) {
    array[max] = x;
  }
};

template <size_t i, typename size>
struct variadic_template_to_array_t {
  template <typename array_t, typename value_t, typename... values_t>
  static void set(
      array_t &array,
      value_t x, values_t... tail) {
    array[i] = x;
    variadic_template_to_array_t<i + 1, wrap_t<size::value>>::set(array, tail...);
  }
};

template <typename array_t, typename... values_t>
void fill_array(array_t &array, values_t... values) {
  auto constexpr size = sizeof...(values_t);
  variadic_template_to_array_t<0, wrap_t<size>>::set(array, values...);
}

}
