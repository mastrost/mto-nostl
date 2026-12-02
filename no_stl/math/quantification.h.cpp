
#include "cpp_tools/contract.h"

#include "./quantification.h"
#include "./functions.h"
namespace mto::no_stl::math::quantification {
namespace quantification = mto::no_stl::math::quantification;
namespace math = mto::no_stl::math::functions;
}
#include "cpp_tools/defines.h"
namespace mto::no_stl::math::quantification {

template <typename f_t>
f_t get_min_pow(f_t x) {
  auto min_pow = math::floor(math::log2(x));
  if (math::exp2(min_pow) < x) {
    min_pow++;
  }
  return min_pow;
}

template <typename f_t>
f_t floor_quantize(f_t x, f_t h) {
  return (math::floor(x / h)) * h;
}

template <typename f_t>
bounding_box_info_t<f_t> get_bounding_box_for_precision(f_t min, f_t max,
                                                        f_t h) {
  auto const start = floor_quantize(min, h);
  auto const size = max - start;
  REQUIRES(size >= h);
  auto const target_level = get_min_pow(size / h);
  auto const bounding_size = h * math::exp2(target_level);
  auto const end = start + bounding_size;
  ASSERT(start <= min);
  ASSERT(end >= max);
  return {start, end, int(math::round(target_level))};
}

template float get_min_pow(float x);
template double get_min_pow(double x);

template float floor_quantize(float x, float h);
template double floor_quantize(double x, double h);

template bounding_box_info_t<float>
get_bounding_box_for_precision(float min, float max, float h);

template bounding_box_info_t<double>
get_bounding_box_for_precision(double min, double max, double h);

}
