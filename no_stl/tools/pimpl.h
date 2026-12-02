#include <new>

#include "./../utility.h"
namespace mto::no_stl::tools::pimpl {
namespace utility = mto::no_stl::utility;
}
#include "cpp_tools/defines.h"
namespace mto::no_stl::tools::pimpl {

template <typename impl_t, int size, int alignment>
struct pimpl_t {
public:
  pimpl_t() {
    new (impl)(impl_t)();
  }

  template <typename... params_t>
  pimpl_t(params_t... p) {
    new (impl)(impl_t){utility::forward<params_t>(p)...};
  }

  pimpl_t(pimpl_t const &o) {
    new (impl)(impl_t)(*o.get_ptr());
  }

  pimpl_t(pimpl_t &&o) {
    new (impl)(impl_t)(utility::move(*o.get_ptr()));
  }

  void operator=(pimpl_t &&o) {
    (*get_ptr()) = utility::move(*(o.get_ptr()));
  }

  void operator=(pimpl_t const &o) {
    (*get_ptr()) = *(o.get_ptr());
  }

  ~pimpl_t() {
    static_assert(sizeof(impl_t) == size, "inconsistent private implementation size");
    static_assert(alignof(impl_t) == alignment, "inconsistent private implementation alignment");
    get_ptr()->~impl_t();
  }

  impl_t const &operator*() const {
    return *get_ptr();
  }

  impl_t &operator*() {
    return *get_ptr();
  }

  impl_t const *operator->() const {
    return get_ptr();
  }

  impl_t *operator->() {
    return get_ptr();
  }

private:
  impl_t const *get_ptr() const {
    return reinterpret_cast<impl_t const *>(impl);
  }
  impl_t *get_ptr() {
    return reinterpret_cast<impl_t *>(impl);
  }
  alignas(alignment) char impl[size];
};

}
