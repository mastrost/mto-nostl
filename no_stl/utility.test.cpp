#include "./utility.h"
#include "cpp_tools/unittest.h"

namespace mto::no_stl::utility {
}
#include "cpp_tools/defines.h"
namespace mto::no_stl::utility {

namespace parameter_pack_helpers_test {

template <size_t i, typename _t>
void visit_indexed() {
}

template <size_t... indices, typename... _ts>
void unfold_with_index_impl(index_sequence<indices...>, type_sequence_t<_ts...>) {
  (visit_indexed<indices, get_type_sequence_type_t<indices, type_sequence_t<_ts...>>>(), ...);
}

template <typename... _ts>
void unfold_with_index() {
  unfold_with_index_impl(index_sequence_for<_ts...>(), type_sequence_t<_ts...>());
}

void run_unfold_with_index_example() {
  unfold_with_index<int, char, double>();
}

void test_parameter_pack_helpers() {
  static_assert(is_same_v<char, get_parameter_pack_type_t<1, int, char, double>>);
  static_assert(is_same_v<make_index_sequence<3>, index_sequence<0, 1, 2>>);
}

}

namespace is_specialized_for_test {
template <typename A, typename B>
struct container_t;
template <>
struct container_t<int, int> {};

void test() {
  static_assert(!is_specialized_for<container_t, char, int>());
  static_assert(is_specialized_for<container_t, int, int>());
}

}

UNITTEST() {
  parameter_pack_helpers_test::test_parameter_pack_helpers();
  parameter_pack_helpers_test::run_unfold_with_index_example();
  is_specialized_for_test::test();
}

}
