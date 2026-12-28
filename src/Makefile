.PHONY: all debug release test run clean format

# Comando di default: compila in modalità debug
all: debug

# Configura e compila in Debug
debug:
	cmake --preset debug
	cmake --build --preset debug

# Configura e compila in Release
release:
	cmake --preset release
	cmake --build --preset release

# Compila (debug) ed esegue i test
test: debug
	ctest --preset debug

# Compila (debug) e avvia l'eseguibile principale
run: debug
	./build/debug/my-project

# Formatta tutto il codice sorgente con clang-format
format:
	find include src tests -name '*.hpp' -o -name '*.cpp' | xargs clang-format -i

# Pulisce le cartelle di build
clean:
	rm -rf build
