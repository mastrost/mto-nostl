#pragma once


#include "./persistent_tree.h"
#include "no_stl/utility.h"
namespace mto::no_stl::persistent_tree::persistent_tree {
namespace persistent_tree = mto::no_stl::persistent_tree::persistent_tree;
namespace utility = mto::no_stl::utility;
}
#include "cpp_tools/defines.h"
namespace mto::no_stl::persistent_tree::persistent_tree {

#define NO_STL_PERSISTENT_TREE_NS \
mto::no_stl::persistent_tree::persistent_tree

#define INSTANCIATE_PERSISTENT_TREE(T)                             \
  template struct NO_STL_PERSISTENT_TREE_NS::persistent_tree_t<T>; \

template <typename _t>
bool persistent_tree_t<_t>::node_t::is_root() const {
  return parent == INVALID_HANDLE;
}

template <typename _t>
typename persistent_tree_t<_t>::node_t const &persistent_tree_t<_t>::get(handle_t h) const {
  return nodes[h];
}

template <typename _t>
typename persistent_tree_t<_t>::handle_t persistent_tree_t<_t>::push_root(value_t &&value) {
  return push_child(INVALID_HANDLE, utility::move(value));
}

template <typename _t>
typename persistent_tree_t<_t>::handle_t
persistent_tree_t<_t>::push_child(handle_t parent, value_t const &value) {
  nodes.push_back({parent, value});
  return nodes.size() - 1;
}

template <typename _t>
typename persistent_tree_t<_t>::handle_t
persistent_tree_t<_t>::push_child(handle_t parent, value_t &&value) {
  nodes.push_back({parent, utility::move(value)});
  return nodes.size() - 1;
}

template <typename _t>
void persistent_tree_t<_t>::unwind(
    handle_t h, function_t<void(handle_t h, value_t const &)> const &on_node) const {
  auto const *node = &get(h);

  on_node(h, node->value);
  while (!node->is_root()) {
    h = node->parent;
    node = &get(node->parent);
    on_node(h, node->value);
  }
}

}
