
#include "cpp_tools/unittest.h"

#include "./vector_fifo.h"
namespace mto::no_stl::vector::vector_fifo {
namespace vector_fifo = mto::no_stl::vector::vector_fifo;
}
#include "cpp_tools/defines.h"
namespace mto::no_stl::vector::vector_fifo {

UNITTEST() {
  vector_fifo_t<int32_t> fifo;
  CHECK(fifo.size() == 0);
  CHECK(fifo.is_empty());
  fifo.push_back(1);
  CHECK(!fifo.is_empty());
  fifo.push_back(2);
  CHECK(fifo.size() == 2);
  CHECK(fifo.pop_front() == 1);
  CHECK(fifo.size() == 1);
  fifo.push_back(3);
  CHECK(fifo.pop_front() == 2);
  CHECK(fifo.pop_front() == 3);
  CHECK(fifo.size() == 0);
  CHECK(fifo.is_empty());
}

}
