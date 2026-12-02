
#include "cpp_tools/unittest.h"

#include "./persistent_tree.h"
#include "./persistent_tree.impl.h"
namespace mto::no_stl::persistent_tree::persistent_tree {
namespace persistent_tree = mto::no_stl::persistent_tree::persistent_tree;
namespace persistent_tree = mto::no_stl::persistent_tree::persistent_tree;
}
#include "cpp_tools/defines.h"
namespace mto::no_stl::persistent_tree::persistent_tree {

UNITTEST() {
  auto tree = persistent_tree_t<char>{};
  auto const a = tree.push_root('a');
  CHECK(a == 0);
  CHECK(tree.get(a).is_root());
  CHECK(tree.get(a).value == 'a');
  auto const b = tree.push_child(a, 'b');
  CHECK(tree.get(b).parent == a);
  CHECK(tree.get(b).value == 'b');

  auto x = tree.get(b);
  while (!x.is_root())
    x = tree.get(x.parent);
  CHECK(x.is_root());
}

}
