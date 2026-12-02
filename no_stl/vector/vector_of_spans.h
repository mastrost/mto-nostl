#pragma once


#include "./vector.h"
#include "no_stl/span/span.h"
namespace mto::no_stl::vector::vector_of_spans {
using mto::no_stl::vector::vector::vector_t;
using mto::no_stl::span::span::span_t;
using mto::no_stl::span::span::foreach_index_t;
}
#include "cpp_tools/defines.h"
namespace mto::no_stl::vector::vector_of_spans {

template <typename value_t,
          typename row_index_t,
          typename value_index_t = int32_t>
struct vector_of_spans_t {
public:
  typedef vector_t<value_index_t, row_index_t> sizes_t;
  typedef span_t<value_index_t const, row_index_t> sizes_span_t;

  struct row_t {
    value_index_t first;
    value_index_t size;
  };

  row_index_t size() const {
    return _rows.size();
  }

  sizes_t sizes() const {
    auto _sizes = sizes_t::create_uninitialized(_rows.size());
    for (auto const i_row : _rows.foreach_index()) {
      _sizes.copy_initialize(i_row, _rows[i_row].size);
    }
    return _sizes;
  }

  vector_of_spans_t() {
  }

  vector_of_spans_t(sizes_span_t sizes, value_t init_value) {
    for (auto const row_size : sizes) {
      push_back(vector_t<value_t, value_index_t>(row_size, init_value));
    }
  }

  span_t<row_t const, row_index_t> rows() const {
    return _rows;
  }

  span_t<value_t, value_index_t> span_of(row_t const &row) {
    return {values.data() + static_cast<size_t>(row.first), row.size};
  }

  span_t<value_t const, value_index_t> span_of(row_t const &row) const {
    return {values.data() + static_cast<size_t>(row.first), row.size};
  }

  span_t<value_t, value_index_t> operator[](row_index_t const &i_row) {
    return span_of(_rows[i_row]);
  }

  span_t<value_t const, value_index_t> operator[](row_index_t const &i_row) const {
    return span_of(_rows[i_row]);
  }

  foreach_index_t<row_index_t> foreach_row_index() const {
    return _rows.foreach_index();
  }

  void push_back(span_t<value_t const, value_index_t> row) {
    auto const first = values.size();
    for (auto const &value : row) {
      values.push_back(value);
    }
    _rows.push_back({first, row.size()});
  }

  void push_back(vector_t<value_t, value_index_t> const &row) {
    push_back(row.const_span_of());
  }

  vector_t<value_t, value_index_t> aggregate() const {
    vector_t<value_t, value_index_t> aggregated;
    for (auto const &row : rows()) {
      for (auto const &value : span_of(row)) {
        aggregated.push_back(value);
      }
    }
    return aggregated;
  }

private:
  vector_t<value_t, value_index_t> values;
  vector_t<row_t, row_index_t> _rows;
};

#ifdef IDE
template struct vector_of_spans_t<double, int32_t, uint8_t>;
#endif

}
