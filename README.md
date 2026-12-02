# mto-nostl

[mto-nostl] is a set of containers and utilities that don't use the c++ stl 
(there are exceptions for some work in progress libs). 
The lib has been written by hand (no AI). On the contrary, this README is
generated with the help of AI.


*Note: It is a snapshot extracted from a much larger monorepo with its own base code and CI.*

Its goal is:
- to provide containers and utilities in environments where the stl is not present
- to provide very fast builds
- to (sometimes) improve some interface of some containers. e.g vectors and arrays have
  templated index type, and some additionnal features (`foreach_index`, etc)

Notes:
 - although the stl is not used, the libc *is* used
 - some headers of the stl that are part of the langage are used: `<new>`, `<initializer_list>`,
   there is no way to avoid that to use placement new and initializer lists.
 - as mentionned above, for some work in progress libraries, the stl is still used as a private implementation
   (i.e. for the 'set/map' family).

## Build & tests
Using the provided Makefile: 
 - build: `make`
 - test: `make test`

## Features:

### `cpp_tools` — base tooling
- `contract.h` — design by contract: `REQUIRES` / `ASSERT` / `ENSURE` macros (enabled via `CHECK_PRECONDITIONS`)
- `defines.h` — `ENSURE` / `CHECK` macros throwing exceptions with expression, file and line
- `strong_int.h` — strongly typed integers (`strong_typed_int_t<base, name>`)
- `unittest.h` — minimal test framework (`UNITTEST()` + `CHECK`)
- `main.h` — `main` function registration (`MAIN(argc, argv)`)

### `traits` — common traits
- `index_trait.h` — strongly typed indexes for C memory areas (`c_array_index_trait_t<tag>`)
- `iterable_trait.h` / `span_trait.h` — generic iterable and span traits

### `no_stl` — containers and utilities
- `array` — fixed-size array with templated index type — [example](no_stl/array/array.test.cpp)
- `byte` — alias for `std::byte`
- `containers/timestamped_array` — array where each value is timestamped (validity over date intervals) — [example](no_stl/containers/timestamped_array/timestamped_array.test.cpp)
- `function` — type-erased callable (equivalent of `std::function`) — [example](no_stl/function/function.test.cpp)
- `map` / `set` / `unordered_map` / `unordered_set` — associative containers (WIP: still use the STL internally) + comparison helpers — [examples](no_stl/map/map.test.cpp) [set](no_stl/set/set.test.cpp) [unordered_map](no_stl/unordered_map/unordered_map.test.cpp) [unordered_set](no_stl/unordered_set/unordered_set.test.cpp)
- `math`
  - `functions.h` — `pow`, `sqrt`, `log`, `log2`, `exp`, `exp2`, int/float conversions
  - `quantification.h` — power-of-2 quantification, `floor_quantize`, bounding box — [example](no_stl/math/quantification.test.cpp)
- `optional` — optional value and variants
  - `optional.h` — `optional_t<T>` (equivalent of `std::optional`) — [example](no_stl/optional/optional.test.cpp)
  - `opt_ptr.h` — nullable pointer `opt_ptr_t<T>` — [example](no_stl/optional/opt_ptr.test.cpp)
  - `opt_value.h` — optional value with a `constexpr` sentinel — [example](no_stl/optional/opt_value.test.cpp)
  - `optional_integer.h` — optional integer (`opt_uint_t`, `nullopt` = max value) — [example](no_stl/optional/optional_integer.test.cpp)
  - `uninitialized.h` — raw storage (placement new) used by `optional_t`
- `persistent_tree` — persistent tree of nested environments (parent handles, `unwind`) — [example](no_stl/persistent_tree/persistent_tree.test.cpp)
- `result` — `result_t<T, E>`: success or error (equivalent of `std::expected`) — [example](no_stl/result/result.test.cpp)
- `span`
  - `span.h` — non-owning view over a C array with templated index type — [example](no_stl/span/span.test.cpp)
  - `owning_span.h` / `malloc_owning_span.h` — owning span (malloc/free), to be returned instead of a vector — [example](no_stl/span/owning_span.test.cpp)
  - `algorithms.h` — span algorithms (`reverse`, `argmin`/`argmax`, ...) — [example](no_stl/span/algorithms.test.cpp)
  - `index_iterator.h` — index iterator (`foreach_index`)
  - `uninitialized_buffer.h` — uninitialized memory buffer (placement new)
- `string`
  - `string.h` — owning string `string_t` — [example](no_stl/string/string.test.cpp)
  - `string_view.h` — non-owning view `string_view_t` — [example](no_stl/string/string_view.test.cpp)
  - `string.manip.h` / `string_view.manip.h` — parsing, `find`, `starts_with`, split, substitutions — [examples](no_stl/string/string.manip.test.cpp) [string_view](no_stl/string/string_view.manip.test.cpp)
  - `string.std_stream.h` — `operator<<` and `std::string` conversion
  - `scanf.h` — `sscanf` wrapper checking full pattern match — [example](no_stl/string/scanf.test.cpp)
  - `c_str_host.h` — host of a `\0`-terminated string
  - `std_hash.h` — `std::hash` specialization for `string_t`
- `tools` — template utilities
  - `tuple.h` — homemade tuple — [example](no_stl/tools/tuple.test.cpp)
  - `unpack.h` — member-wise access/decoration of a struct — [example](no_stl/tools/unpack.test.cpp)
  - `static_for.h` — compile-time unrolled loops (`static_for_`, `static_foreach`) — [example](no_stl/tools/static_loops.test.cpp)
  - `const_expr.h` — `constexpr` helpers: c-string comparison, integer power
  - `comparison_operators.h` — comparison operator generation — [example](no_stl/tools/comparison_operators.test.cpp)
  - `function_traits.h` — function/functor signature introspection
  - `pimpl.h` — PImpl idiom — [example](no_stl/tools/pimpl.test.cpp)
  - `variadic_template_to_array.h` — template pack to array conversion — [example](no_stl/tools/variadic_template_to_array.test.cpp)
- `uninitialized` — `uninitialized_static_array.h`: compile-time-sized raw storage — [example](no_stl/uninitialized/uninitialized.test.cpp)
- `unique_ptr` — `unique_ptr_t` and `shared_ptr_t` — [examples](no_stl/unique_ptr/unique_ptr.test.cpp) [shared_ptr](no_stl/unique_ptr/shared_ptr.h.test.cpp)
- `utility.h` — `move`/`forward`, type traits (`remove_reference`, `enable_if`, `is_same`...) — [example](no_stl/utility.test.cpp)
- `variant` — `heap_variant_t<...>`: heap-allocated variant (up to N types via `heap_variant.large.h`) + comparison operators — [example](no_stl/variant/heap_variant.test.cpp)
- `vector`
  - `vector.h` — dynamically growing `vector_t` with templated index type — [example](no_stl/vector/vector.test.cpp)
  - `vector_fifo.h` — FIFO queue on top of a vector, no index recycling — [example](no_stl/vector/vector_fifo.test.cpp)
  - `uniquely_indexed_vector.h` — always-increasing indexes, never recycled (O(n), for small vectors) — [example](no_stl/vector/uniquely_indexed_vector.test.cpp)
  - `vector_of_spans.h` — vector of "rows" addressed via spans — [example](no_stl/vector/vector_of_spans.h.test.cpp)

## Design notes

### Traits as template parameter documentation + IDE feedback

Template parameters of containers are named after their trait (`value_trait_t`, `index_trait_t`, ...),
and the traits (see [traits/index_trait.h](traits/index_trait.h)) declare every operation the
implementation is allowed to use — without defining them.

When the code is parsed by an IDE, `-DIDE` is defined (see [.ycm_extra_conf.py](.ycm_extra_conf.py)),
and each header ends with an explicit instantiation using the traits themselves, e.g. in
[no_stl/vector/vector.h](no_stl/vector/vector.h):

```cpp
#ifdef IDE
template struct vector_t<value_trait_t<struct value>, index_trait_t<struct index>>;
#endif
```

This makes the compiler check the template *body* against the trait declarations right inside the
header: any operation used by the implementation but missing from the trait is a compile error
reported by the IDE. You can therefore program (and get completion / go-to-definition) as if the
code were not templated. To our knowledge, C++20 concepts cannot reproduce this: they only check
at the point of instantiation with concrete types, not the body of the template itself.

### `heap_variant`: generated code instead of variadic templates

[no_stl/variant/heap_variant.h](no_stl/variant/heap_variant.h) (and `heap_variant.large.h`, which
goes up to 11+ alternative types) are generated by explicit specializations, one per arity, rather
than written with variadic templates. Reasons:

- **faster to build**: a single `switch` on the active tag, no heavy template recursion
- **`visit` is O(1)**: dispatch is a plain switch. With variadic templates you would need a
  compile-time lookup table mapping each alternative type to its index, which is hard to implement
- **clearer compiler error messages** when misusing the variant

## License

GPL v3.



