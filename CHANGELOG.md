# Changelog

All notable changes to this project will be documented in this file.

The format is based on [Keep a Changelog](https://keepachangelog.com),
and this project adheres to [Semantic Versioning](https://semver.org).

## [Unreleased]

## [0.1.0] - 2026-12-28

### Added
- Modern build system based on **CMake** (minimum 3.25) targeting the **C++20** standard.
- `CMakePresets.json` with `debug` and `release` profiles, parallel builds (`jobs: 0`), and automatic `compile_commands.json` export.
- Integrated **Catch2 v3.7.1** via `FetchContent` with the `SYSTEM` keyword to isolate third-party compiler warnings.
- Automatic project version header generation (`include/my-project/version.hpp.in` -> `version.hpp`) synchronized with `CMakeLists.txt`.
- Automated HTML API documentation setup via **Doxygen** (`Doxyfile.in` and `docs` CMake/Make target).
- Automatic **ccache** detection to accelerate incremental and clean rebuilds.
- Root `Makefile` wrapper with quick shortcuts (`all`, `debug`, `release`, `test`, `run`, `docs`, `format`, `clean`).
- `.clang-format` configuration (Google style, 4-space indentation, 100-column limit).
- GitHub Actions CI workflow (`.github/workflows/ci.yml` using `actions/checkout@v6`) running `debug` and `release` builds and CTest suites on `main` and `dev` branches.
- Architectural separation between the core library (`my_project_lib`), main executable (`my-project`), and test runner (`unit_tests`).
- Complete English documentation in `README.md` and version tracking in `CHANGELOG.md`.

### Changed
- Replaced the placeholder `include/my-project/header_files.cpp` with structured `.hpp` headers (`greeter.hpp`).
- Refactored `src/main.cpp` by removing `using namespace std;` and adding standard English Doxygen comments across all source files.
- Updated `.gitignore` to exclude `build/`, `.cache/`, and `compile_commands.json`.
