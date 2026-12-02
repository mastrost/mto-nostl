#pragma once


#include "no_stl/vector/vector.h"
#include "no_stl/utility.h"
namespace mto::no_stl::containers::timestamped_array::timestamped_array {
using mto::no_stl::vector::vector::vector_t;
namespace utility = mto::no_stl::utility;
}
#include "cpp_tools/defines.h"
namespace mto::no_stl::containers::timestamped_array::timestamped_array {

template <typename date_t>
date_t default_end_date();

template <typename value_t, typename index_t, typename date_t = uint32_t>
struct timestamped_array_t {
public:
  struct ts_value_t {
    date_t last_change;
    value_t value;
  };

  timestamped_array_t(index_t size, value_t init_value, date_t _end_date = default_end_date<date_t>())
      : end_date(_end_date), values(size, {date_t(0), init_value}),
        next_start_date(date_t(1)) {
  }

  struct proxy_t {
    bool has(index_t i) const {
      return p_ts_array->has(date, i);
    }

    void set(index_t i, value_t const &value) const {
      return p_ts_array->set(date, i, value);
    }

    value_t get(index_t i) const {
      return p_ts_array->get(date, i);
    }

    date_t const date;
    timestamped_array_t *const p_ts_array;
  };

  proxy_t start() {
    handle_max_date();
    return {next_start_date++, this};
  }

private:
  bool has(date_t const &d, index_t i) {
    return values[i].last_change == d;
  }

  value_t get(date_t const &d, index_t i) {
    REQUIRES(has(d, i));
    return values[i].value;
  }

  void set(date_t const &d, index_t i, value_t const &value) {
    values[i] = {d, value};
  }

  void handle_max_date() {
    if (next_start_date == end_date) {
      for (auto &value : values) {
        value.last_change = date_t(0);
      }
      next_start_date = date_t(1);
    }
    ASSERT(next_start_date < end_date);
  }

  date_t const end_date;
  vector_t<ts_value_t, index_t> values;
  date_t next_start_date;
};

template <typename date_t>
date_t default_end_date() {
  if constexpr (utility::is_same_v<date_t, uint32_t>) {
    return uint32_t(-1);
  }
}

#ifdef IDE
template struct timestamped_array_t<char, int32_t, uint16_t>;
#endif

}
