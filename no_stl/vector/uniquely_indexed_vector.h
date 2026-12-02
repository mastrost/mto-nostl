#pragma once

#include "./vector.h"
namespace mto::no_stl::vector::uniquely_indexed_vector {
namespace vector = mto::no_stl::vector::vector;
}
#include "cpp_tools/defines.h"
namespace mto::no_stl::vector::uniquely_indexed_vector {

/**
 * les indexes commencent à index_trait_t(0), et sont toujours
 * incrémentés (pas de recyclage, meme apres un remove).
 *
 * API en O(n). A utiliser pour petits vector
 */
template <typename value_trait_t, typename index_trait_t = size_t>
struct uniquely_indexed_vector_t {
  typedef value_trait_t value_type;
  typedef index_trait_t index_type;

  index_type push(value_type const &x) {
    auto const h = next_index;
    elements.push_back({next_index, x});
    ++next_index;
    return h;
  }

  value_type &operator[](index_type i) {
    for (auto &elt : elements) {
      if (elt.index == i) {
        return elt.value;
      }
    }
    REQUIRES(false);
    __builtin_unreachable();
  }

  value_type const &operator[](index_type i) const {
    for (auto const &elt : elements) {
      if (elt.index == i) {
        return elt.value;
      }
    }
    REQUIRES(false);
    __builtin_unreachable();
  }

  value_type *get_if(index_type i) {
    for (auto &elt : elements) {
      if (elt.index == i) {
        return &elt.value;
      }
    }
    return nullptr;
  }

  value_type const *get_if(index_type i) const {
    for (auto const &elt : elements) {
      if (elt.index == i) {
        return &elt.value;
      }
    }
    return nullptr;
  }

  bool exists(index_type i) const {
    for (auto const &elt : elements) {
      if (elt.index == i) {
        return true;
      }
    }
    return false;
  }

  void remove(index_type i) {
    vector_t<elt_t> new_elements;
    for (auto &e : elements) {
      if (e.index != i) {
        new_elements.push_back(utility::move(e));
      }
    }
    elements = utility::move(new_elements);
  }

  size_t size() const {
    return elements.size();
  }

  struct elt_t {
    index_type const index;
    value_type value;
  };

  auto begin() {
    return elements.begin();
  }

  auto end() {
    return elements.end();
  }

  auto begin() const {
    return elements.begin();
  }

  auto end() const {
    return elements.end();
  }

  vector_t<elt_t> elements;
  index_type next_index = index_type(0);
};

#ifdef IDE
template struct uniquely_indexed_vector_t<value_trait_t<struct value>, index_trait_t<struct index>>;
#endif

}
