#pragma once

#include "../tools/pimpl_deprecated.h"
#include <unordered_map>

#define NO_STL_UNORDERED_MAP_NS \
mto::no_stl::unordered_map

#define INSTANCIATE_UNORDERED_MAP(K, V) \
  template struct NO_STL_UNORDERED_MAP_NS::unordered_map_t<K, V>

#include "./../utility.h"
#include "./unordered_map.h"
namespace mto::no_stl::unordered_map::unordered_map {
namespace utility = mto::no_stl::utility;
namespace unordered_map = mto::no_stl::unordered_map::unordered_map;
}
#include "cpp_tools/defines.h"
namespace mto::no_stl::unordered_map::unordered_map {

using namespace tools;

namespace {

template <typename key_t, typename value_t>
using impl_t = std::unordered_map<key_t, value_t>;

template <typename key_t, typename value_t>
impl_t<key_t, value_t> const &
get_impl(unordered_map_t<key_t, value_t> const &_this) {
  return (impl_t<key_t, value_t> const &)(_this.impl);
}

template <typename key_t, typename value_t>
impl_t<key_t, value_t> &get_impl(unordered_map_t<key_t, value_t> &_this) {
  return (impl_t<key_t, value_t> &)(_this.impl);
}

template <typename key_t, typename value_t>
impl_t<key_t, value_t> &&get_impl(unordered_map_t<key_t, value_t> &&_this) {
  return no_stl::move((impl_t<key_t, value_t> &&)(_this.impl));
}

} // namespace

template <typename key_t, typename value_t>
unordered_map_t<key_t, value_t>::unordered_map_t() {
  new (impl) impl_t<key_t, value_t>();
}

template <typename key_t, typename value_t>
unordered_map_t<key_t, value_t>::unordered_map_t(
    std::initializer_list<value_type_t> const &l) {
  new (impl) impl_t<key_t, value_t>();
  for (auto const &x : l)
    insert(x);
}

template <typename key_t, typename value_t>
unordered_map_t<key_t, value_t>::unordered_map_t(unordered_map_t const &o) {
  new (impl) impl_t<key_t, value_t>(get_impl(o));
}

template <typename key_t, typename value_t>
unordered_map_t<key_t, value_t>::unordered_map_t(unordered_map_t &&o) {
  new (impl) impl_t<key_t, value_t>(get_impl(no_stl::move(o)));
}

template <typename key_t, typename value_t>
unordered_map_t<key_t, value_t> &
unordered_map_t<key_t, value_t>::operator=(unordered_map_t const &o) {
  get_impl(*this) = get_impl(o);
  return *this;
}

template <typename key_t, typename value_t>
unordered_map_t<key_t, value_t> &
unordered_map_t<key_t, value_t>::operator=(unordered_map_t &&o) {
  get_impl(*this) = get_impl(no_stl::move(o));
  return *this;
}

template <typename key_t, typename value_t>
unordered_map_t<key_t, value_t>::~unordered_map_t() {
  static_assert(impl_size == sizeof(impl_t<key_t, value_t>));
  static_assert(impl_align == alignof(impl_t<key_t, value_t>));

  auto const &x = get_impl(*this);
  x.~impl_t<key_t, value_t>();
}

template <typename key_t, typename value_t>
void unordered_map_t<key_t, value_t>::insert(
    unordered_map_t<key_t, value_t>::value_type_t const &x) {
  auto const res = get_impl(*this).insert({x.key, x.value});
  // si insertion n'a aucun effet c'est sans doute une erreur d'utilisation
  // (une maj est sans doute voulue)
  CHECK(res.second);
}

template <typename key_t, typename value_t>
void unordered_map_t<key_t, value_t>::replace(
    unordered_map_t<key_t, value_t>::value_type_t const &x) {
  erase(x.key);
  insert(x);
}

template <typename key_t, typename value_t>
value_t *unordered_map_t<key_t, value_t>::get(key_t const &key,
                                              value_t &&default_) {
  auto &impl = get_impl(*this);
  auto const it_impl = impl.find(key);
  auto const end_impl = impl.end();

  if (it_impl != end_impl)
    return &it_impl->second;
  else {
    auto const inserted_it = impl.insert(it_impl, {key, std::forward<value_t>(default_)});
    return &inserted_it->second;
  }
}

template <typename key_t, typename value_t>
opt_ptr_t<value_t> unordered_map_t<key_t, value_t>::get_if(key_t const &key) {
  auto const it = find(key);
  if (it == end())
    return nullptr;
  else
    return &(*it).value;
}

template <typename key_t, typename value_t>
opt_ptr_t<value_t const> unordered_map_t<key_t, value_t>::get_if(key_t const &key) const {
  auto const it = find(key);
  if (it == end())
    return nullptr;
  else
    return &(*it).value;
}

template <typename key_t, typename value_t>
size_t unordered_map_t<key_t, value_t>::size() const {
  return get_impl(*this).size();
}

/**
 * iterator constructions
 */

template <typename key_t, typename value_t>
typename unordered_map_t<key_t, value_t>::const_iterator_t
unordered_map_t<key_t, value_t>::find(key_t const &x) const {
  return pimpl_to_itf<const_iterator_t>(get_impl(*this).find(x));
}

template <typename key_t, typename value_t>
typename unordered_map_t<key_t, value_t>::const_iterator_t
unordered_map_t<key_t, value_t>::begin() const {
  return pimpl_to_itf<const_iterator_t>(get_impl(*this).begin());
}

template <typename key_t, typename value_t>
typename unordered_map_t<key_t, value_t>::const_iterator_t
unordered_map_t<key_t, value_t>::end() const {
  return pimpl_to_itf<const_iterator_t>(get_impl(*this).end());
}

template <typename key_t, typename value_t>
void unordered_map_t<key_t, value_t>::erase(
    typename unordered_map_t<key_t, value_t>::const_iterator_t const &it) {
  typedef typename impl_t<key_t, value_t>::const_iterator it_impl_t;
  auto const std_it = *(it_impl_t *)it.impl;
  get_impl(*this).erase(std_it);
}

template <typename key_t, typename value_t>
typename unordered_map_t<key_t, value_t>::iterator_t
unordered_map_t<key_t, value_t>::find(key_t const &x) {
  return pimpl_to_itf<iterator_t>(get_impl(*this).find(x));
}

template <typename key_t, typename value_t>
typename unordered_map_t<key_t, value_t>::iterator_t
unordered_map_t<key_t, value_t>::begin() {
  return pimpl_to_itf<iterator_t>(get_impl(*this).begin());
}

template <typename key_t, typename value_t>
typename unordered_map_t<key_t, value_t>::iterator_t
unordered_map_t<key_t, value_t>::end() {
  return pimpl_to_itf<iterator_t>(get_impl(*this).end());
}

template <typename key_t, typename value_t>
void unordered_map_t<key_t, value_t>::erase(
    typename unordered_map_t<key_t, value_t>::iterator_t const &it) {
  typedef typename impl_t<key_t, value_t>::iterator it_impl_t;
  auto const std_it = *(it_impl_t *)it.impl;
  get_impl(*this).erase(std_it);
}

template <typename key_t, typename value_t>
void unordered_map_t<key_t, value_t>::erase(key_t const &x) {
  get_impl(*this).erase(x);
}

/**
 * const_iterator
 */

template <typename key_t, typename value_t>
using it_impl_t = typename impl_t<key_t, value_t>::const_iterator;

template <typename key_t, typename value_t>
it_impl_t<key_t, value_t> &
get_impl(typename unordered_map_t<key_t, value_t>::const_iterator_t &_this) {
  return (it_impl_t<key_t, value_t> &)(_this.impl);
}

template <typename key_t, typename value_t>
it_impl_t<key_t, value_t> const &get_impl(
    typename unordered_map_t<key_t, value_t>::const_iterator_t const &_this) {
  return (it_impl_t<key_t, value_t> const &)(_this.impl);
}

template <typename key_t, typename value_t>
unordered_map_t<key_t, value_t>::const_iterator_t::const_iterator_t() {
  new (impl) it_impl_t<key_t, value_t>();
}

template <typename key_t, typename value_t>
unordered_map_t<key_t, value_t>::const_iterator_t::const_iterator_t(
    const_iterator_t const &o) {
  new (impl) it_impl_t<key_t, value_t>(get_impl<key_t, value_t>(o));
}

template <typename key_t, typename value_t>
typename unordered_map_t<key_t, value_t>::const_iterator_t &
unordered_map_t<key_t, value_t>::const_iterator_t::operator=(
    const_iterator_t const &o) {
  return *this;
}

template <typename key_t, typename value_t>
unordered_map_t<key_t, value_t>::const_iterator_t::~const_iterator_t() {
  typedef typename impl_t<key_t, value_t>::const_iterator it_impl_t;

  static_assert(impl_size == sizeof(it_impl_t));
  static_assert(impl_align == alignof(it_impl_t));

  auto const x = (it_impl_t *)(impl);
  x->~it_impl_t();
}

template <typename key_t, typename value_t>
bool unordered_map_t<key_t, value_t>::const_iterator_t::operator==(
    unordered_map_t<key_t, value_t>::const_iterator_t const &o) const {
  typedef typename impl_t<key_t, value_t>::const_iterator it_impl_t;
  return (*(it_impl_t *)impl) == (*(it_impl_t *)(o.impl));
}

template <typename key_t, typename value_t>
bool unordered_map_t<key_t, value_t>::const_iterator_t::operator!=(
    unordered_map_t<key_t, value_t>::const_iterator_t const &o) const {
  typedef typename impl_t<key_t, value_t>::const_iterator it_impl_t;
  return (*(it_impl_t *)impl) != (*(it_impl_t *)(o.impl));
}

template <typename key_t, typename value_t>
void unordered_map_t<key_t, value_t>::const_iterator_t::operator++() {
  typedef typename impl_t<key_t, value_t>::const_iterator it_impl_t;
  ++(*(it_impl_t *)impl);
}

template <typename key_t, typename value_t>
typename unordered_map_t<key_t, value_t>::value_type_const_ref_t
unordered_map_t<key_t, value_t>::const_iterator_t::operator*() const {
  typedef typename impl_t<key_t, value_t>::const_iterator it_impl_t;
  it_impl_t *impl_ref = (it_impl_t *)impl;
  return {(*impl_ref)->first, (*impl_ref)->second};
}

/**
 * iterator
 */
template <typename key_t, typename value_t>
using mut_it_impl_t = typename impl_t<key_t, value_t>::iterator;

template <typename key_t, typename value_t>
mut_it_impl_t<key_t, value_t> &
get_impl(typename unordered_map_t<key_t, value_t>::iterator_t &_this) {
  return (mut_it_impl_t<key_t, value_t> &)(_this.impl);
}

template <typename key_t, typename value_t>
mut_it_impl_t<key_t, value_t> const &
get_impl(typename unordered_map_t<key_t, value_t>::iterator_t const &_this) {
  return (mut_it_impl_t<key_t, value_t> const &)(_this.impl);
}

template <typename key_t, typename value_t>
unordered_map_t<key_t, value_t>::iterator_t::iterator_t() {
  new (impl) mut_it_impl_t<key_t, value_t>();
}

template <typename key_t, typename value_t>
unordered_map_t<key_t, value_t>::iterator_t::iterator_t(iterator_t const &o) {
  new (impl) mut_it_impl_t<key_t, value_t>(get_impl<key_t, value_t>(o));
}

template <typename key_t, typename value_t>
typename unordered_map_t<key_t, value_t>::iterator_t &
unordered_map_t<key_t, value_t>::iterator_t::operator=(iterator_t const &o) {
  return *this;
}

template <typename key_t, typename value_t>
unordered_map_t<key_t, value_t>::iterator_t::~iterator_t() {
  typedef typename impl_t<key_t, value_t>::iterator mut_it_impl_t;

  static_assert(impl_size == sizeof(mut_it_impl_t));
  static_assert(impl_align == alignof(mut_it_impl_t));

  auto const x = (mut_it_impl_t *)(impl);
  x->~mut_it_impl_t();
}

template <typename key_t, typename value_t>
bool unordered_map_t<key_t, value_t>::iterator_t::operator==(
    unordered_map_t<key_t, value_t>::iterator_t const &o) const {
  typedef typename impl_t<key_t, value_t>::iterator mut_it_impl_t;
  return (*(mut_it_impl_t *)impl) == (*(mut_it_impl_t *)(o.impl));
}

template <typename key_t, typename value_t>
bool unordered_map_t<key_t, value_t>::iterator_t::operator!=(
    unordered_map_t<key_t, value_t>::iterator_t const &o) const {
  typedef typename impl_t<key_t, value_t>::iterator mut_it_impl_t;
  return (*(mut_it_impl_t *)impl) != (*(mut_it_impl_t *)(o.impl));
}

template <typename key_t, typename value_t>
void unordered_map_t<key_t, value_t>::iterator_t::operator++() {
  typedef typename impl_t<key_t, value_t>::iterator mut_it_impl_t;
  ++(*(mut_it_impl_t *)impl);
}

template <typename key_t, typename value_t>
typename unordered_map_t<key_t, value_t>::value_type_ref_t
unordered_map_t<key_t, value_t>::iterator_t::operator*() const {
  typedef typename impl_t<key_t, value_t>::iterator mut_it_impl_t;
  mut_it_impl_t *impl_ref = (mut_it_impl_t *)impl;
  return {(*impl_ref)->first, (*impl_ref)->second};
}

}

namespace mto::no_stl::unordered_map {
  using namespace mto::no_stl::unordered_map::unordered_map;
}
