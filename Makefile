.PHONY: all debug release test run docs format clean

# Default target: build in debug mode
all: debug

# Configure and build in Debug mode
debug:
	cmake --preset debug
	cmake --build --preset debug

# Configure and build in Release mode
release:
	cmake --preset release
	cmake --build --preset release

# Build (debug) and run all unit tests
test: debug
	ctest --preset debug

# Build (debug) and run the main executable
run: debug
	./build/debug/my-project

# Generate HTML documentation using Doxygen
docs:
	cmake --preset debug
	cmake --build --preset debug --target docs

# Format all source and header files using clang-format
format:
	find include src tests \( -name '*.hpp' -o -name '*.cpp' -o -name '*.hpp.in' \) -print0 | xargs -0 clang-format -i

# Remove build directories
clean:
	rm -rf build
