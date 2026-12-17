all: test

src/%.o: src/%.cpp include/%.h
	@mkdir -p $(dir $@)
	$(CXX) -std=c++17 -c $< -o $@

obj/%.o: include/%.h
	@mkdir -p $(dir $@)
	$(CXX) -std=c++17 -c $< -o $@

%.o: %.cpp
	@mkdir -p $(dir $@)
	$(CXX) -std=c++17 -c $< -o $@

.PHONY: test

test: src/test.cpp obj/include/columnar_types.o obj/include/storage_engine.o obj/include/compression.o obj/include/scan_vector.o obj/include/error_handling.o
	$(CXX) -std=c++17 -o test_runner src/test.cpp obj/include/columnar_types.o obj/include/storage_engine.o obj/include/compression.o obj/include/scan_vector.o obj/include/error_handling.o
	./test_runner

.PHONY: clean
clean:
	rm -f src/*.o obj/*.o test_runner

