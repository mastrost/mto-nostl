#pragma once

#include <initializer_list>

#include "no_stl/optional/opt_ptr.h"
namespace mto::no_stl::unordered_map::unordered_map {
using mto::no_stl::optional::opt_ptr::opt_ptr_t;
}
#include "cpp_tools/defines.h"
namespace mto::no_stl::unordered_map::unordered_map {

template <typename key_t, typename value_t>
struct unordered_map_t {
  struct value_type_t {
    key_t const key;
    value_t value;
  };

  struct value_type_const_ref_t {
    key_t const &key;
    value_t const &value;
  };

  struct value_type_ref_t {
    key_t const &key;
    value_t &value;
  };

  unordered_map_t();
  unordered_map_t(std::initializer_list<value_type_t> const &);
  unordered_map_t(unordered_map_t const &);
  unordered_map_t(unordered_map_t &&);
  unordered_map_t &operator=(unordered_map_t const &);
  unordered_map_t &operator=(unordered_map_t &&);

  struct const_iterator_t {
    const_iterator_t();
    const_iterator_t(const_iterator_t const &);
    const_iterator_t &operator=(const_iterator_t const &);
    ~const_iterator_t();

    bool operator==(const_iterator_t const &) const;
    bool operator!=(const_iterator_t const &) const;
    void operator++();
    value_type_const_ref_t operator*() const;

    static constexpr int impl_size = 8;
    static constexpr int impl_align = 8;
    alignas(impl_align) char impl[impl_size];
  };

  struct iterator_t {
    iterator_t();
    iterator_t(iterator_t const &);
    iterator_t &operator=(iterator_t const &);
    ~iterator_t();

    bool operator==(iterator_t const &) const;
    bool operator!=(iterator_t const &) const;
    void operator++();
    value_type_ref_t operator*() const;

    static constexpr int impl_size = 8;
    static constexpr int impl_align = 8;
    alignas(impl_align) char impl[impl_size];
  };

  ~unordered_map_t();

  void insert(value_type_t const &);
  // utile tant que iterator_t (non const) n'est pas implementé.
  void replace(value_type_t const &);
  // retourne la valeur dans la map, ou bien insere la valeur par defaut
  // de value_t, et la retourne.
  value_t *get(key_t const &, value_t &&_default);
  // A rajouter
  // value_t *get(key_t const &key); 
  // value_t const *get(key_t const &key) const;
  opt_ptr_t<value_t> get_if(key_t const &key);
  opt_ptr_t<value_t const> get_if(key_t const &) const;

  size_t size() const;

  const_iterator_t find(key_t const &) const;
  const_iterator_t begin() const;
  const_iterator_t end() const;
  void erase(const_iterator_t const &it);
  iterator_t find(key_t const &);
  iterator_t begin();
  iterator_t end();
  void erase(iterator_t const &it);

  void erase(key_t const &);

  static constexpr int impl_size = 56;
  static constexpr int impl_align = 8;
  alignas(impl_align) char impl[impl_size];
};

}

namespace mto::no_stl::unordered_map {
  using namespace mto::no_stl::unordered_map::unordered_map;
}
