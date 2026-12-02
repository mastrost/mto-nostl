#pragma once


#include "no_stl/optional/optional.h"
#include "cpp_tools/contract.h"
namespace mto::no_stl::unique_ptr::shared_ptr {
using mto::no_stl::optional::optional::optional_t;
using mto::no_stl::optional::optional::nullopt;
}
#include "cpp_tools/defines.h"
namespace mto::no_stl::unique_ptr::shared_ptr {

template <typename _t>
struct shared_ptr_t {
public:
  template <typename _s>
  explicit shared_ptr_t(_s *q) {
    opt_data = create_data<_s>(q);
  }

  shared_ptr_t(shared_ptr_t const &sh_q) {
    opt_data = sh_q.opt_data;
    add_ref();
  }

  template <typename _s>
  shared_ptr_t(shared_ptr_t<_s> sh_q) {
    opt_data = sh_q.opt_data;
    add_ref();
  }

  void operator=(shared_ptr_t const &sh_q) {
    release_ref();

    opt_data = sh_q.opt_data;
    add_ref();
  }

  template <typename _s>
  void operator=(shared_ptr_t<_s> const &sh_q) {
    release_ref();

    opt_data = sh_q.opt_data;
    add_ref();
  }

  ~shared_ptr_t() {
    release_ref();
  }

  _t *get() const {
    REQUIRES(opt_data);
    return (*opt_data).p->get();
  }

// false positive with gcc in O2/O3
#if defined(__GNUC__) && !defined(__clang__)
#pragma GCC diagnostic push
#pragma GCC diagnostic ignored "-Wuse-after-free"
#endif
  int32_t num_refs() const {
    if (!opt_data) {
      return 0;
    } else {
      return *(*opt_data).p_num_refs;
    }
  }

  bool empty() {
    return !opt_data;
  }

private:
  struct host_t {
    virtual _t *get() = 0;
    virtual ~host_t() {}
  };

  struct data_t {
    host_t *p;
    int32_t *p_num_refs;
  };

  void release_ref() {
    if (opt_data) {
      if (*(*opt_data).p_num_refs == 1) {
        delete (*opt_data).p;
        delete (*opt_data).p_num_refs;
      } else {
        (*(*opt_data).p_num_refs)--;
      }
      opt_data = nullopt;
    }
  }
#if defined(__GNUC__) && !defined(__clang__)
#pragma GCC diagnostic pop
#endif

  void add_ref() {
    if (opt_data) {
      (*(*opt_data).p_num_refs)++;
    }
  }

  template <typename _s>
  static data_t create_data(_s *q) {
    struct host_impl_t : host_t {
      host_impl_t(_s *_q) : q(_q) {
      }

      _t *get() {
        return q;
      }

      ~host_impl_t() {
        delete q;
      }

      _s *const q;
    };

    return {new host_impl_t(q), new int32_t(1)};
  }

  optional_t<data_t> opt_data;
};

#ifdef IDE
template struct shared_ptr_t<int32_t>;
template shared_ptr_t<int32_t>::shared_ptr_t(int32_t *p);
#endif

}
