#include "cpp_tools/contract.h"
#include "cpp_tools/unittest.h"

#include "./quantification.h"
#include "no_stl/math/functions.h"
namespace mto::no_stl::math::quantification {
namespace quantification = mto::no_stl::math::quantification;
namespace math = mto::no_stl::math::functions;
}
#include "cpp_tools/defines.h"
namespace mto::no_stl::math::quantification {

void test_min_pow() {
  // size >= 1
  CHECK(get_min_pow(1.) == 0);
  CHECK(get_min_pow(2.) == 1);
  CHECK(get_min_pow(3.) == 2);
  CHECK(get_min_pow(3.99) == 2);
  CHECK(get_min_pow(4.) == 2);
  CHECK(get_min_pow(4.01) == 3);

  // size < 1
  CHECK(get_min_pow(.5001) == 0);
  CHECK(get_min_pow(.5) == -1);
  CHECK(get_min_pow(.26) == -1);
  CHECK(get_min_pow(.25) == -2);
  CHECK(get_min_pow(.24) == -2);
}

void test_project_on_grid() {
  CHECK(floor_quantize(1.1, 1.) == 1);
  CHECK(floor_quantize(-1.3, 1.) == -2);
  CHECK(floor_quantize(10.1, 3.) == 9);
}

void test_get_bounding_box_for_precision() {
  auto const[min, max, level] = get_bounding_box_for_precision(1.12, 6.1, .1);
  CHECK(min == 1.1);
  CHECK(level == 6);
  CHECK(math::fabs(max - (min + .1 * math::exp2(6.))) < .001);
}

UNITTEST() {
  test_min_pow();
  test_project_on_grid();
  test_get_bounding_box_for_precision();

  /**
   * TODO:
   * Verifier (sur spatial_tree point):
   *  - cubes (nombre, positions)
   *  - indexation des sommets: pas de sommet en double
   *  - alignement sur la grille
   */
  //  EXIT_NOT_IMPL();
}

}
