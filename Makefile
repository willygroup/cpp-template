.PHONY: all debug release test run clean format

all: debug

debug:
	cmake --preset debug
	cmake --build --preset debug

release:
	cmake --preset release
	cmake --build --preset release

test: debug
	ctest --preset debug

run: debug
	./build/debug/my-project

format:
	find include src tests -name '*.hpp' -o -name '*.cpp' | xargs clang-format -i

clean:
	rm -rf build
