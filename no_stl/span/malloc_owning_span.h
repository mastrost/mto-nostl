#pragma once

#include <new>
#include <cstdlib>

#include "./owning_span.h"
#include "./uninitialized_buffer.h"
namespace mto::no_stl::span::malloc_owning_span {
using mto::no_stl::span::owning_span::owning_span_t;
using mto::no_stl::span::uninitialized_buffer::uninitialized_buffer_t;
}
#include "cpp_tools/defines.h"
namespace mto::no_stl::span::malloc_owning_span {

/**
 * Binding malloc/free
 */
struct c_free_t {
  static inline bool calls_destructors_during_freeing() {
    return false;
  }
  static inline void free_memory(void *p) {
    free(p);
  }
};

template <typename c_array_value_trait_t,
          typename c_array_index_trait_t>
using malloc_owning_span_t = owning_span_t<c_array_value_trait_t,
                                           c_array_index_trait_t,
                                           c_free_t>;

/**
 * creation owning_span_t depuis (size, index->value)
 */
template <typename c_array_value_trait_t,
          typename c_array_index_trait_t,
          typename function_t>
inline malloc_owning_span_t<c_array_value_trait_t, c_array_index_trait_t>
create_malloc_owning_span(c_array_index_trait_t size, function_t const &f) {
  auto const buffer = (char *)(malloc(static_cast<size_t>(size) * sizeof(c_array_value_trait_t)));
  auto const typed_buffer = uninitialized_buffer_t<c_array_value_trait_t, c_array_index_trait_t>{buffer};

  for (size_t i = 0; i < static_cast<size_t>(size); ++i) {
    typed_buffer.init(c_array_index_trait_t(i), f(c_array_index_trait_t(i)));
  }

  return {typed_buffer.as_initialized(), size};
}

/**
 * creation owning_span_t depuis (value const *, size)
 */
template <typename c_array_value_trait_t,
          typename c_array_index_trait_t>
inline malloc_owning_span_t<c_array_value_trait_t, c_array_index_trait_t>
create_malloc_owning_span(c_array_value_trait_t const *values,
                          c_array_index_trait_t size) {
  auto const create_element = [values](c_array_index_trait_t index) -> c_array_value_trait_t {
    return values[static_cast<size_t>(index)];
  };

  return create_malloc_owning_span<c_array_value_trait_t, c_array_index_trait_t>(
      size, create_element);
}

template <typename c_array_value_trait_t,
          typename c_array_index_trait_t>
inline malloc_owning_span_t<c_array_value_trait_t, c_array_index_trait_t>
create_malloc_owning_span(span_t<c_array_value_trait_t const, c_array_index_trait_t> src) {
  return create_malloc_owning_span(src.data(), src.size());
}

#ifdef IDE

#define VALUE traits::c_array_value_trait_t<struct value>
#define INDEX traits::c_array_index_trait_t<struct index>

template malloc_owning_span_t<VALUE, INDEX>
create_malloc_owning_span<VALUE, INDEX>(VALUE const *values, INDEX size);

template malloc_owning_span_t<VALUE, INDEX>
create_malloc_owning_span<VALUE, INDEX>(span_t<VALUE const, INDEX> src);

#undef VALUE
#undef INDEX

#endif

}
