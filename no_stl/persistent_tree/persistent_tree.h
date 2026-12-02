#pragma once


#include "no_stl/vector/vector.h"
#include "no_stl/function/function.h"
namespace mto::no_stl::persistent_tree::persistent_tree {
using mto::no_stl::vector::vector::vector_t;
using mto::no_stl::function::function::function_t;
}
#include "cpp_tools/defines.h"
namespace mto::no_stl::persistent_tree::persistent_tree {

/**
 * Arbre (stocké dans un array qui ne fait que croitre), où chaque niveau
 * enregistre le handle vers le parent, mais pas vers les enfants.
 *
 * L'utilisateur stocke les handles vers les élements dont il veut ensuite
 * récupérer la valeur et connaitre le parent.
 *
 * Sert typiquement à stocker un ensemble d'environnements imbriqués
 * où chaque niveau peut avoir plusieurs enfants. Par exemple pour l'implémentation
 * d'un exécuteur symbolique.
 */
template <typename _t>
struct persistent_tree_t {
  typedef _t value_t;
  typedef int handle_t;
  static constexpr handle_t INVALID_HANDLE = -1;

  struct node_t {
    bool is_root() const;

    handle_t parent;
    value_t value;
  };

  node_t const &get(handle_t h) const;
  handle_t push_root(value_t &&value);
  handle_t push_child(handle_t parent, value_t const &value);
  handle_t push_child(handle_t parent, value_t &&value);

  vector_t<node_t> nodes;

  /**
   * utils (could be moved outside the struct)
   */
  void unwind(handle_t h,
              function_t<void(handle_t h, value_t const &)> const &on_node) const;
};

}
