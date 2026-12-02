#pragma once

#include "./span.h"
#include "traits/index_trait.h"
#include "no_stl/utility.h"
#include "cpp_tools/contract.h"

/**
 * A utiliser par défaut dès qu'une fonction crée et renvoie un array (à la place
 * de renvoyer un std::vector).
 */
namespace mto::no_stl::span::owning_span {
}
#include "cpp_tools/defines.h"
namespace mto::no_stl::span::owning_span {


struct static_free_trait_t {
  static bool calls_destructors_during_freeing();
  static void free_memory(void *p);
};

template <typename c_array_value_trait_t,
          typename c_array_index_trait_t,
          typename static_free_trait_t>
struct owning_span_t {
  typedef c_array_value_trait_t element_type;
  typedef c_array_index_trait_t index_type;
  typedef typename no_stl::remove_cv<element_type>::type value_type;

  owning_span_t(owning_span_t const &) = delete;
  void operator=(owning_span_t const &) = delete;

  owning_span_t(element_type *data, index_type size) : _data(data), _size(size) {}

  element_type &operator[](index_type index) const {
    REQUIRES(static_cast<size_t>(index) < static_cast<size_t>(_size));
    return _data[static_cast<size_t>(index)];
  }

  index_type size() const {
    return _size;
  }

  span_t<c_array_value_trait_t, c_array_index_trait_t> span_of() const{
    return {_data, _size};
  }

  template <typename target_c_array_value_trait_t>
  operator span_t<target_c_array_value_trait_t, c_array_index_trait_t>() const{
    return {_data, _size};
  }

  element_type *begin() const { return _data; }
  element_type *end() const { return _data + static_cast<size_t>(_size); }

  owning_span_t(owning_span_t &&o) : _data(o._data), _size(o._size) {
    o._data = nullptr;
    o._size = index_type{0};
  }

  void operator=(owning_span_t &&o) {
    _data = o._data;
    _size = o._size;
    o._data = nullptr;
    o._size = index_type{0};
  }

  ~owning_span_t() {
    if(!static_free_trait_t::calls_destructors_during_freeing()){
      for (auto &x : *this) {
        x.~element_type();
      }
    }
    static_free_trait_t::free_memory(const_cast<value_type *>(_data));
  }

  element_type *_data;
  index_type _size;
};

#ifdef IDE
template struct owning_span_t<
    traits::c_array_value_trait_t<struct value>,
    traits::c_array_index_trait_t<struct index>,
    static_free_trait_t>;
#endif

}
