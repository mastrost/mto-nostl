#pragma once
#include "cpp_tools/contract.h"

#include "./vector.h"
namespace mto::no_stl::vector::vector_fifo {
namespace vector = mto::no_stl::vector::vector;
}
#include "cpp_tools/defines.h"
namespace mto::no_stl::vector::vector_fifo {

template <typename value_trait_t, typename index_trait_t = size_t>
struct vector_fifo_t {
  typedef value_trait_t value_type;
  typedef index_trait_t index_type;

  index_type size() const {
    return array.size() - front_idx;
  }

  bool is_empty() const {
    return size() == index_trait_t(0);
  }

  void push_back(value_type const &x) {
    array.push_back(x);
  }

  value_type pop_front() {
    REQUIRES(front_idx < array.size());
    auto const idx = front_idx++;
    return array[idx];
  }

  index_trait_t front_idx = index_trait_t(0);
  vector::vector_t<value_type, index_type> array;
};

#ifdef IDE
template struct vector_fifo_t<vector::value_trait_t<struct value>,
                              vector::index_trait_t<struct index>>;
#endif

}
