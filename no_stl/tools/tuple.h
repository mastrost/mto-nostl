#pragma once


#include "./../utility.h"
#include "./unpack.h"
namespace mto::no_stl::tools::tuple {
namespace utility = mto::no_stl::utility;
namespace unpack = mto::no_stl::tools::unpack;
}
#include "cpp_tools/defines.h"
namespace mto::no_stl::tools::tuple {

/**
 * tuple/adapted_tuple
 */
namespace impl {

template <size_t i, typename _t>
struct leaf_t {
  _t value;
};

template <
    template <typename _t> class adapter_t,
    typename index_seq, typename... _ts>
struct tuple_impl_t;

template <
    template <typename _t> class adapter_t,
    std::size_t... is,
    typename... _ts>
struct tuple_impl_t<adapter_t, utility::index_sequence<is...>, _ts...>
    : leaf_t<is, utility::get_parameter_pack_type_t<is, adapter_t<_ts>...>>... {

  template <size_t i>
  auto const &get() const {
    return leaf_t<i, utility::get_parameter_pack_type_t<i, adapter_t<_ts>...>>::value;
  }

  template <size_t i>
  auto &get() {
    return leaf_t<i, utility::get_parameter_pack_type_t<i, adapter_t<_ts>...>>::value;
  }
};

template <typename _t>
using identity_type = _t;

}

template <typename... _ts>
using tuple_t = impl::tuple_impl_t<
    impl::identity_type,
    utility::make_index_sequence<sizeof...(_ts)>,
    _ts...>;

template <
    template <typename _t> class adapter_t,
    typename... _ts>
using adapted_tuple_t = impl::tuple_impl_t<
    adapter_t,
    utility::make_index_sequence<sizeof...(_ts)>,
    _ts...>;

/**
 * tuple_of_unpackable/adapted_tuple_of_unpackable
 */
namespace impl {

template <typename _t, size_t num_members, typename index_seq>
struct tuple_of_unpackable_impl_t;

template <typename _t, size_t num_members, size_t... is>
struct tuple_of_unpackable_impl_t<_t, num_members, utility::index_sequence<is...>> {
  typedef tuple_t<unpack::member_type_t<is, num_members, _t>...> type;
};

template <
    template <typename _t> class adapter_t,
    typename _t, size_t num_members, typename index_seq>
struct adapted_tuple_of_unpackable_impl_t;

template <
    template <typename _t> class adapter_t,
    typename _t, size_t num_members, size_t... is>
struct adapted_tuple_of_unpackable_impl_t<adapter_t, _t, num_members, utility::index_sequence<is...>> {
  typedef adapted_tuple_t<adapter_t, unpack::member_type_t<is, num_members, _t>...> type;
};

}

template <typename _t, size_t num_members>
using tuple_of_unpackable_t =
    typename impl::tuple_of_unpackable_impl_t<_t, num_members,
                                     utility::make_index_sequence<num_members>>::type;

template <
    template <typename _t> class adapter_t,
    typename _t, size_t num_members>
using adapted_tuple_of_unpackable_t =
    typename impl::adapted_tuple_of_unpackable_impl_t<adapter_t, _t, num_members,
                                             utility::make_index_sequence<num_members>>::type;

}
