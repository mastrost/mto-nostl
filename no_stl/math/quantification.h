#pragma once

namespace mto::no_stl::math::quantification {
}
#include "cpp_tools/defines.h"
namespace mto::no_stl::math::quantification {

/**
 * exposant de la puissance de 2 supérieure ou égale à `x`
 * get_min_pow(2.) == 1
 * get_min_pow(4.01) == 3
 */
template <typename f_t>
f_t get_min_pow(f_t x);

/**
 * floor_quantize(10.1, 3.) == 9
 */
template <typename f_t>
f_t floor_quantize(f_t x, f_t h);

template <typename f_t>
struct bounding_box_info_t {
  f_t min;
  f_t max;
  int32_t exponent;

  f_t size() const { return max - min; }
};

/**
 * Retourne la bounding box qui
 *  - englobe [`min`, `max`],
 *  - debute sur une quantification de `h` (k*h)
 *  - a une largeur de h * 2^res.exponent
 */
template <typename f_t>
bounding_box_info_t<f_t> get_bounding_box_for_precision(f_t min, f_t max,
                                                        f_t h);

}
