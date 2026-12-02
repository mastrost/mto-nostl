BIN=bin

TARGET_0=$(BIN)/no_stl/unordered_set/unordered_set.test.cpp.exe
TARGETS+=$(TARGET_0)
TESTS+=$(TARGET_0)
TARGET_0_OBJS+=$(BIN)/no_stl/unordered_set/unordered_set.test.cpp.o
TARGET_0_OBJS+=$(BIN)/cpp_tools/unittest.h.cpp.o
TARGET_0_OBJS+=$(BIN)/cpp_tools/defines.h.cpp.o
$(TARGET_0): $(TARGET_0_OBJS)
	@mkdir -p $(dir $@)
	$(CXX) -o "$@" $^ $(LDFLAGS)

TARGET_1=$(BIN)/no_stl/string/string_view.manip.test.cpp.exe
TARGETS+=$(TARGET_1)
TESTS+=$(TARGET_1)
TARGET_1_OBJS+=$(BIN)/no_stl/string/string_view.manip.test.cpp.o
TARGET_1_OBJS+=$(BIN)/cpp_tools/unittest.h.cpp.o
TARGET_1_OBJS+=$(BIN)/no_stl/string/string_view.manip.h.cpp.o
TARGET_1_OBJS+=$(BIN)/no_stl/string/string_view.h.cpp.o
TARGET_1_OBJS+=$(BIN)/cpp_tools/defines.h.cpp.o
$(TARGET_1): $(TARGET_1_OBJS)
	@mkdir -p $(dir $@)
	$(CXX) -o "$@" $^ $(LDFLAGS)

TARGET_2=$(BIN)/no_stl/string/string_view.test.cpp.exe
TARGETS+=$(TARGET_2)
TESTS+=$(TARGET_2)
TARGET_2_OBJS+=$(BIN)/no_stl/string/string_view.test.cpp.o
TARGET_2_OBJS+=$(BIN)/cpp_tools/unittest.h.cpp.o
TARGET_2_OBJS+=$(BIN)/no_stl/string/string_view.h.cpp.o
TARGET_2_OBJS+=$(BIN)/cpp_tools/defines.h.cpp.o
$(TARGET_2): $(TARGET_2_OBJS)
	@mkdir -p $(dir $@)
	$(CXX) -o "$@" $^ $(LDFLAGS)

TARGET_3=$(BIN)/no_stl/string/string.test.cpp.exe
TARGETS+=$(TARGET_3)
TESTS+=$(TARGET_3)
TARGET_3_OBJS+=$(BIN)/no_stl/string/std_hash.h.cpp.o
TARGET_3_OBJS+=$(BIN)/no_stl/string/string_view.h.cpp.o
TARGET_3_OBJS+=$(BIN)/no_stl/string/c_str_host.h.cpp.o
TARGET_3_OBJS+=$(BIN)/no_stl/string/string.std_stream.h.cpp.o
TARGET_3_OBJS+=$(BIN)/no_stl/string/string.h.cpp.o
TARGET_3_OBJS+=$(BIN)/cpp_tools/unittest.h.cpp.o
TARGET_3_OBJS+=$(BIN)/no_stl/string/string.test.cpp.o
TARGET_3_OBJS+=$(BIN)/cpp_tools/defines.h.cpp.o
$(TARGET_3): $(TARGET_3_OBJS)
	@mkdir -p $(dir $@)
	$(CXX) -o "$@" $^ $(LDFLAGS)

TARGET_4=$(BIN)/no_stl/string/scanf.test.cpp.exe
TARGETS+=$(TARGET_4)
TESTS+=$(TARGET_4)
TARGET_4_OBJS+=$(BIN)/no_stl/string/scanf.test.cpp.o
TARGET_4_OBJS+=$(BIN)/no_stl/string/string.h.cpp.o
TARGET_4_OBJS+=$(BIN)/no_stl/string/c_str_host.h.cpp.o
TARGET_4_OBJS+=$(BIN)/no_stl/string/string_view.h.cpp.o
TARGET_4_OBJS+=$(BIN)/cpp_tools/unittest.h.cpp.o
TARGET_4_OBJS+=$(BIN)/cpp_tools/defines.h.cpp.o
$(TARGET_4): $(TARGET_4_OBJS)
	@mkdir -p $(dir $@)
	$(CXX) -o "$@" $^ $(LDFLAGS)

TARGET_5=$(BIN)/no_stl/string/string.manip.test.cpp.exe
TARGETS+=$(TARGET_5)
TESTS+=$(TARGET_5)
TARGET_5_OBJS+=$(BIN)/no_stl/string/string.manip.test.cpp.o
TARGET_5_OBJS+=$(BIN)/cpp_tools/unittest.h.cpp.o
TARGET_5_OBJS+=$(BIN)/no_stl/string/string.manip.h.cpp.o
TARGET_5_OBJS+=$(BIN)/no_stl/string/string_view.manip.h.cpp.o
TARGET_5_OBJS+=$(BIN)/no_stl/string/string.h.cpp.o
TARGET_5_OBJS+=$(BIN)/no_stl/string/c_str_host.h.cpp.o
TARGET_5_OBJS+=$(BIN)/no_stl/string/string_view.h.cpp.o
TARGET_5_OBJS+=$(BIN)/cpp_tools/defines.h.cpp.o
$(TARGET_5): $(TARGET_5_OBJS)
	@mkdir -p $(dir $@)
	$(CXX) -o "$@" $^ $(LDFLAGS)

TARGET_6=$(BIN)/no_stl/variant/heap_variant.test.cpp.exe
TARGETS+=$(TARGET_6)
TESTS+=$(TARGET_6)
TARGET_6_OBJS+=$(BIN)/no_stl/variant/heap_variant.test.cpp.o
TARGET_6_OBJS+=$(BIN)/cpp_tools/unittest.h.cpp.o
TARGET_6_OBJS+=$(BIN)/cpp_tools/defines.h.cpp.o
$(TARGET_6): $(TARGET_6_OBJS)
	@mkdir -p $(dir $@)
	$(CXX) -o "$@" $^ $(LDFLAGS)

TARGET_7=$(BIN)/no_stl/optional/optional.test.cpp.exe
TARGETS+=$(TARGET_7)
TESTS+=$(TARGET_7)
TARGET_7_OBJS+=$(BIN)/no_stl/optional/optional.test.cpp.o
TARGET_7_OBJS+=$(BIN)/cpp_tools/main.h.cpp.o
TARGET_7_OBJS+=$(BIN)/cpp_tools/defines.h.cpp.o
$(TARGET_7): $(TARGET_7_OBJS)
	@mkdir -p $(dir $@)
	$(CXX) -o "$@" $^ $(LDFLAGS)

TARGET_8=$(BIN)/no_stl/optional/opt_ptr.test.cpp.exe
TARGETS+=$(TARGET_8)
TESTS+=$(TARGET_8)
TARGET_8_OBJS+=$(BIN)/no_stl/optional/opt_ptr.test.cpp.o
TARGET_8_OBJS+=$(BIN)/cpp_tools/unittest.h.cpp.o
TARGET_8_OBJS+=$(BIN)/cpp_tools/defines.h.cpp.o
$(TARGET_8): $(TARGET_8_OBJS)
	@mkdir -p $(dir $@)
	$(CXX) -o "$@" $^ $(LDFLAGS)

TARGET_9=$(BIN)/no_stl/optional/optional_integer.test.cpp.exe
TARGETS+=$(TARGET_9)
TESTS+=$(TARGET_9)
TARGET_9_OBJS+=$(BIN)/no_stl/optional/optional_integer.test.cpp.o
TARGET_9_OBJS+=$(BIN)/cpp_tools/unittest.h.cpp.o
TARGET_9_OBJS+=$(BIN)/cpp_tools/defines.h.cpp.o
$(TARGET_9): $(TARGET_9_OBJS)
	@mkdir -p $(dir $@)
	$(CXX) -o "$@" $^ $(LDFLAGS)

TARGET_10=$(BIN)/no_stl/optional/opt_value.test.cpp.exe
TARGETS+=$(TARGET_10)
TESTS+=$(TARGET_10)
TARGET_10_OBJS+=$(BIN)/no_stl/optional/opt_value.test.cpp.o
TARGET_10_OBJS+=$(BIN)/cpp_tools/unittest.h.cpp.o
TARGET_10_OBJS+=$(BIN)/cpp_tools/defines.h.cpp.o
$(TARGET_10): $(TARGET_10_OBJS)
	@mkdir -p $(dir $@)
	$(CXX) -o "$@" $^ $(LDFLAGS)

TARGET_11=$(BIN)/no_stl/array/array.test.cpp.exe
TARGETS+=$(TARGET_11)
TESTS+=$(TARGET_11)
TARGET_11_OBJS+=$(BIN)/no_stl/array/array.test.cpp.o
TARGET_11_OBJS+=$(BIN)/cpp_tools/unittest.h.cpp.o
TARGET_11_OBJS+=$(BIN)/cpp_tools/defines.h.cpp.o
$(TARGET_11): $(TARGET_11_OBJS)
	@mkdir -p $(dir $@)
	$(CXX) -o "$@" $^ $(LDFLAGS)

TARGET_12=$(BIN)/no_stl/persistent_tree/persistent_tree.test.cpp.exe
TARGETS+=$(TARGET_12)
TESTS+=$(TARGET_12)
TARGET_12_OBJS+=$(BIN)/no_stl/persistent_tree/persistent_tree.test.cpp.o
TARGET_12_OBJS+=$(BIN)/cpp_tools/unittest.h.cpp.o
TARGET_12_OBJS+=$(BIN)/cpp_tools/defines.h.cpp.o
$(TARGET_12): $(TARGET_12_OBJS)
	@mkdir -p $(dir $@)
	$(CXX) -o "$@" $^ $(LDFLAGS)

TARGET_13=$(BIN)/no_stl/result/result.test.cpp.exe
TARGETS+=$(TARGET_13)
TESTS+=$(TARGET_13)
TARGET_13_OBJS+=$(BIN)/no_stl/result/result.test.cpp.o
TARGET_13_OBJS+=$(BIN)/cpp_tools/unittest.h.cpp.o
TARGET_13_OBJS+=$(BIN)/cpp_tools/defines.h.cpp.o
$(TARGET_13): $(TARGET_13_OBJS)
	@mkdir -p $(dir $@)
	$(CXX) -o "$@" $^ $(LDFLAGS)

TARGET_14=$(BIN)/no_stl/vector/vector_of_spans.h.test.cpp.exe
TARGETS+=$(TARGET_14)
TESTS+=$(TARGET_14)
TARGET_14_OBJS+=$(BIN)/cpp_tools/unittest.h.cpp.o
TARGET_14_OBJS+=$(BIN)/no_stl/vector/vector_of_spans.h.test.cpp.o
TARGET_14_OBJS+=$(BIN)/cpp_tools/defines.h.cpp.o
$(TARGET_14): $(TARGET_14_OBJS)
	@mkdir -p $(dir $@)
	$(CXX) -o "$@" $^ $(LDFLAGS)

TARGET_15=$(BIN)/no_stl/vector/vector.test.cpp.exe
TARGETS+=$(TARGET_15)
TESTS+=$(TARGET_15)
TARGET_15_OBJS+=$(BIN)/no_stl/vector/vector.test.cpp.o
TARGET_15_OBJS+=$(BIN)/cpp_tools/defines.h.cpp.o
$(TARGET_15): $(TARGET_15_OBJS)
	@mkdir -p $(dir $@)
	$(CXX) -o "$@" $^ $(LDFLAGS)

TARGET_16=$(BIN)/no_stl/vector/uniquely_indexed_vector.test.cpp.exe
TARGETS+=$(TARGET_16)
TESTS+=$(TARGET_16)
TARGET_16_OBJS+=$(BIN)/no_stl/vector/uniquely_indexed_vector.test.cpp.o
TARGET_16_OBJS+=$(BIN)/cpp_tools/unittest.h.cpp.o
TARGET_16_OBJS+=$(BIN)/cpp_tools/defines.h.cpp.o
$(TARGET_16): $(TARGET_16_OBJS)
	@mkdir -p $(dir $@)
	$(CXX) -o "$@" $^ $(LDFLAGS)

TARGET_17=$(BIN)/no_stl/vector/vector_fifo.test.cpp.exe
TARGETS+=$(TARGET_17)
TESTS+=$(TARGET_17)
TARGET_17_OBJS+=$(BIN)/no_stl/vector/vector_fifo.test.cpp.o
TARGET_17_OBJS+=$(BIN)/cpp_tools/unittest.h.cpp.o
TARGET_17_OBJS+=$(BIN)/cpp_tools/defines.h.cpp.o
$(TARGET_17): $(TARGET_17_OBJS)
	@mkdir -p $(dir $@)
	$(CXX) -o "$@" $^ $(LDFLAGS)

TARGET_18=$(BIN)/no_stl/set/set.test.cpp.exe
TARGETS+=$(TARGET_18)
TESTS+=$(TARGET_18)
TARGET_18_OBJS+=$(BIN)/no_stl/set/set.test.cpp.o
TARGET_18_OBJS+=$(BIN)/cpp_tools/unittest.h.cpp.o
TARGET_18_OBJS+=$(BIN)/cpp_tools/defines.h.cpp.o
$(TARGET_18): $(TARGET_18_OBJS)
	@mkdir -p $(dir $@)
	$(CXX) -o "$@" $^ $(LDFLAGS)

TARGET_19=$(BIN)/no_stl/utility.test.cpp.exe
TARGETS+=$(TARGET_19)
TESTS+=$(TARGET_19)
TARGET_19_OBJS+=$(BIN)/no_stl/utility.test.cpp.o
TARGET_19_OBJS+=$(BIN)/cpp_tools/unittest.h.cpp.o
TARGET_19_OBJS+=$(BIN)/cpp_tools/defines.h.cpp.o
$(TARGET_19): $(TARGET_19_OBJS)
	@mkdir -p $(dir $@)
	$(CXX) -o "$@" $^ $(LDFLAGS)

TARGET_20=$(BIN)/no_stl/unique_ptr/unique_ptr.test.cpp.exe
TARGETS+=$(TARGET_20)
TESTS+=$(TARGET_20)
TARGET_20_OBJS+=$(BIN)/no_stl/unique_ptr/unique_ptr.test.cpp.o
TARGET_20_OBJS+=$(BIN)/cpp_tools/unittest.h.cpp.o
TARGET_20_OBJS+=$(BIN)/cpp_tools/defines.h.cpp.o
$(TARGET_20): $(TARGET_20_OBJS)
	@mkdir -p $(dir $@)
	$(CXX) -o "$@" $^ $(LDFLAGS)

TARGET_21=$(BIN)/no_stl/unique_ptr/shared_ptr.h.test.cpp.exe
TARGETS+=$(TARGET_21)
TESTS+=$(TARGET_21)
TARGET_21_OBJS+=$(BIN)/no_stl/unique_ptr/shared_ptr.h.test.cpp.o
TARGET_21_OBJS+=$(BIN)/cpp_tools/unittest.h.cpp.o
TARGET_21_OBJS+=$(BIN)/cpp_tools/defines.h.cpp.o
$(TARGET_21): $(TARGET_21_OBJS)
	@mkdir -p $(dir $@)
	$(CXX) -o "$@" $^ $(LDFLAGS)

TARGET_22=$(BIN)/no_stl/function/function.test.cpp.exe
TARGETS+=$(TARGET_22)
TESTS+=$(TARGET_22)
TARGET_22_OBJS+=$(BIN)/no_stl/function/function.test.cpp.o
TARGET_22_OBJS+=$(BIN)/cpp_tools/unittest.h.cpp.o
TARGET_22_OBJS+=$(BIN)/cpp_tools/defines.h.cpp.o
$(TARGET_22): $(TARGET_22_OBJS)
	@mkdir -p $(dir $@)
	$(CXX) -o "$@" $^ $(LDFLAGS)

TARGET_23=$(BIN)/no_stl/unordered_map/unordered_map.test.cpp.exe
TARGETS+=$(TARGET_23)
TESTS+=$(TARGET_23)
TARGET_23_OBJS+=$(BIN)/cpp_tools/unittest.h.cpp.o
TARGET_23_OBJS+=$(BIN)/no_stl/unordered_map/unordered_map.test.cpp.o
TARGET_23_OBJS+=$(BIN)/cpp_tools/defines.h.cpp.o
$(TARGET_23): $(TARGET_23_OBJS)
	@mkdir -p $(dir $@)
	$(CXX) -o "$@" $^ $(LDFLAGS)

TARGET_24=$(BIN)/no_stl/math/quantification.test.cpp.exe
TARGETS+=$(TARGET_24)
TESTS+=$(TARGET_24)
TARGET_24_OBJS+=$(BIN)/no_stl/math/quantification.test.cpp.o
TARGET_24_OBJS+=$(BIN)/cpp_tools/unittest.h.cpp.o
TARGET_24_OBJS+=$(BIN)/no_stl/math/quantification.h.cpp.o
TARGET_24_OBJS+=$(BIN)/cpp_tools/defines.h.cpp.o
TARGET_24_OBJS+=$(BIN)/no_stl/math/functions.h.cpp.o
$(TARGET_24): $(TARGET_24_OBJS)
	@mkdir -p $(dir $@)
	$(CXX) -o "$@" $^ $(LDFLAGS)

TARGET_25=$(BIN)/no_stl/containers/timestamped_array/timestamped_array.test.cpp.exe
TARGETS+=$(TARGET_25)
TESTS+=$(TARGET_25)
TARGET_25_OBJS+=$(BIN)/no_stl/containers/timestamped_array/timestamped_array.test.cpp.o
TARGET_25_OBJS+=$(BIN)/cpp_tools/unittest.h.cpp.o
TARGET_25_OBJS+=$(BIN)/cpp_tools/defines.h.cpp.o
$(TARGET_25): $(TARGET_25_OBJS)
	@mkdir -p $(dir $@)
	$(CXX) -o "$@" $^ $(LDFLAGS)

TARGET_26=$(BIN)/no_stl/tools/comparison_operators.test.cpp.exe
TARGETS+=$(TARGET_26)
TESTS+=$(TARGET_26)
TARGET_26_OBJS+=$(BIN)/no_stl/tools/comparison_operators.test.cpp.o
TARGET_26_OBJS+=$(BIN)/cpp_tools/unittest.h.cpp.o
TARGET_26_OBJS+=$(BIN)/cpp_tools/defines.h.cpp.o
$(TARGET_26): $(TARGET_26_OBJS)
	@mkdir -p $(dir $@)
	$(CXX) -o "$@" $^ $(LDFLAGS)

TARGET_27=$(BIN)/no_stl/tools/pimpl.test.cpp.exe
TARGETS+=$(TARGET_27)
TESTS+=$(TARGET_27)
TARGET_27_OBJS+=$(BIN)/no_stl/tools/pimpl.test.cpp.o
TARGET_27_OBJS+=$(BIN)/cpp_tools/unittest.h.cpp.o
TARGET_27_OBJS+=$(BIN)/cpp_tools/defines.h.cpp.o
$(TARGET_27): $(TARGET_27_OBJS)
	@mkdir -p $(dir $@)
	$(CXX) -o "$@" $^ $(LDFLAGS)

TARGET_28=$(BIN)/no_stl/tools/static_loops.test.cpp.exe
TARGETS+=$(TARGET_28)
TESTS+=$(TARGET_28)
TARGET_28_OBJS+=$(BIN)/no_stl/tools/static_loops.test.cpp.o
TARGET_28_OBJS+=$(BIN)/cpp_tools/unittest.h.cpp.o
TARGET_28_OBJS+=$(BIN)/cpp_tools/defines.h.cpp.o
$(TARGET_28): $(TARGET_28_OBJS)
	@mkdir -p $(dir $@)
	$(CXX) -o "$@" $^ $(LDFLAGS)

TARGET_29=$(BIN)/no_stl/tools/unpack.test.cpp.exe
TARGETS+=$(TARGET_29)
TESTS+=$(TARGET_29)
TARGET_29_OBJS+=$(BIN)/no_stl/tools/unpack.test.cpp.o
TARGET_29_OBJS+=$(BIN)/cpp_tools/unittest.h.cpp.o
TARGET_29_OBJS+=$(BIN)/cpp_tools/defines.h.cpp.o
$(TARGET_29): $(TARGET_29_OBJS)
	@mkdir -p $(dir $@)
	$(CXX) -o "$@" $^ $(LDFLAGS)

TARGET_30=$(BIN)/no_stl/tools/const_expr.test.cpp.exe
TARGETS+=$(TARGET_30)
TESTS+=$(TARGET_30)
TARGET_30_OBJS+=$(BIN)/no_stl/tools/const_expr.test.cpp.o
TARGET_30_OBJS+=$(BIN)/cpp_tools/unittest.h.cpp.o
TARGET_30_OBJS+=$(BIN)/cpp_tools/defines.h.cpp.o
$(TARGET_30): $(TARGET_30_OBJS)
	@mkdir -p $(dir $@)
	$(CXX) -o "$@" $^ $(LDFLAGS)

TARGET_31=$(BIN)/no_stl/tools/variadic_template_to_array.test.cpp.exe
TARGETS+=$(TARGET_31)
TESTS+=$(TARGET_31)
TARGET_31_OBJS+=$(BIN)/no_stl/tools/variadic_template_to_array.test.cpp.o
TARGET_31_OBJS+=$(BIN)/cpp_tools/unittest.h.cpp.o
TARGET_31_OBJS+=$(BIN)/cpp_tools/defines.h.cpp.o
$(TARGET_31): $(TARGET_31_OBJS)
	@mkdir -p $(dir $@)
	$(CXX) -o "$@" $^ $(LDFLAGS)

TARGET_32=$(BIN)/no_stl/tools/tuple.test.cpp.exe
TARGETS+=$(TARGET_32)
TESTS+=$(TARGET_32)
TARGET_32_OBJS+=$(BIN)/no_stl/tools/tuple.test.cpp.o
TARGET_32_OBJS+=$(BIN)/cpp_tools/unittest.h.cpp.o
TARGET_32_OBJS+=$(BIN)/cpp_tools/defines.h.cpp.o
$(TARGET_32): $(TARGET_32_OBJS)
	@mkdir -p $(dir $@)
	$(CXX) -o "$@" $^ $(LDFLAGS)

TARGET_33=$(BIN)/no_stl/map/map.test.cpp.exe
TARGETS+=$(TARGET_33)
TESTS+=$(TARGET_33)
TARGET_33_OBJS+=$(BIN)/no_stl/map/map.test.cpp.o
TARGET_33_OBJS+=$(BIN)/cpp_tools/unittest.h.cpp.o
TARGET_33_OBJS+=$(BIN)/cpp_tools/defines.h.cpp.o
$(TARGET_33): $(TARGET_33_OBJS)
	@mkdir -p $(dir $@)
	$(CXX) -o "$@" $^ $(LDFLAGS)

TARGET_34=$(BIN)/no_stl/uninitialized/uninitialized.test.cpp.exe
TARGETS+=$(TARGET_34)
TESTS+=$(TARGET_34)
TARGET_34_OBJS+=$(BIN)/no_stl/uninitialized/uninitialized.test.cpp.o
TARGET_34_OBJS+=$(BIN)/cpp_tools/unittest.h.cpp.o
TARGET_34_OBJS+=$(BIN)/cpp_tools/defines.h.cpp.o
$(TARGET_34): $(TARGET_34_OBJS)
	@mkdir -p $(dir $@)
	$(CXX) -o "$@" $^ $(LDFLAGS)

TARGET_35=$(BIN)/no_stl/span/owning_span.test.cpp.exe
TARGETS+=$(TARGET_35)
TESTS+=$(TARGET_35)
TARGET_35_OBJS+=$(BIN)/no_stl/span/owning_span.test.cpp.o
TARGET_35_OBJS+=$(BIN)/cpp_tools/unittest.h.cpp.o
TARGET_35_OBJS+=$(BIN)/cpp_tools/defines.h.cpp.o
$(TARGET_35): $(TARGET_35_OBJS)
	@mkdir -p $(dir $@)
	$(CXX) -o "$@" $^ $(LDFLAGS)

TARGET_36=$(BIN)/no_stl/span/algorithms.test.cpp.exe
TARGETS+=$(TARGET_36)
TESTS+=$(TARGET_36)
TARGET_36_OBJS+=$(BIN)/no_stl/span/algorithms.test.cpp.o
TARGET_36_OBJS+=$(BIN)/cpp_tools/unittest.h.cpp.o
TARGET_36_OBJS+=$(BIN)/cpp_tools/defines.h.cpp.o
$(TARGET_36): $(TARGET_36_OBJS)
	@mkdir -p $(dir $@)
	$(CXX) -o "$@" $^ $(LDFLAGS)

TARGET_37=$(BIN)/no_stl/span/span.test.cpp.exe
TARGETS+=$(TARGET_37)
TESTS+=$(TARGET_37)
TARGET_37_OBJS+=$(BIN)/no_stl/span/span.test.cpp.o
TARGET_37_OBJS+=$(BIN)/cpp_tools/unittest.h.cpp.o
TARGET_37_OBJS+=$(BIN)/cpp_tools/defines.h.cpp.o
$(TARGET_37): $(TARGET_37_OBJS)
	@mkdir -p $(dir $@)
	$(CXX) -o "$@" $^ $(LDFLAGS)


CXXFLAGS+=-std=c++20 -I. -O3 -Wall -DCHECK_PRECONDITIONS

include $(shell test -d $(BIN) && find $(BIN) -name "*.dep")

$(BIN)/%.cpp.o: %.cpp 
	@mkdir -p $(dir $@)
	$(CXX) $(CXXFLAGS) -c -o "$@" $<
	$(CXX) $(CXXFLAGS) -MM -MT "$@" -c -o "$(BIN)/$*.dep" $<

all:$(TARGETS)

test:$(TESTS)
	@for exe in $(TESTS); do \
		printf "testing $$exe: "; \
		./$$exe > /dev/null 2>&1 && printf "OK\n" || printf "FAILED\n"; \
	done

.DEFAULT_GOAL := all

clean:
	rm -rf $(BIN)

.PHONY: clean all test
