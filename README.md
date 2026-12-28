# cpp-template

![C++20](https://shields.io)
![CMake](https://shields.io)
![License: MIT](https://shields.io)

A modern, ready-to-use **C++20** project template configured with **CMake Presets**, automated unit testing via **Catch2 v3**, **ccache** support, **GitHub Actions CI**, and a **Makefile** wrapper for a fast daily workflow.

## Key Features

- **Modern C++20:** Configured with strict compiler warning flags (`-Wall -Wextra -Wpedantic -Wshadow -Wconversion` / `/W4`).
- **Modular Architecture:** Core logic is separated into a static library (`my_project_lib`) shared between the main executable and the test suite.
- **Automated Dependency Management:** Automatic fetching and configuration of [Catch2 v3](https://github.com/catchorg/Catch2) via `FetchContent`.
- **CMake Presets:** Pre-configured `debug` and `release` profiles with parallel builds across all CPU cores and automatic `compile_commands.json` export for IDEs (VS Code, CLion, Neovim).
- **`ccache` Support:** Automatic compiler cache detection to speed up rebuilds.
- **Code Formatting:** Consistent style rules enforced via `.clang-format`.
- **Continuous Integration:** Ready-to-use GitHub Actions workflow testing both `debug` and `release` builds on every push and pull request.

## Project Structure

```text
cpp-template/
├── .github/
│   └── workflows/
│       └── ci.yml         # GitHub Actions CI pipeline
├── .clang-format          # Automatic code formatting rules
├── .gitignore             # Files and directories excluded from Git
├── CHANGELOG.md           # Project version history and changes
├── CMakeLists.txt         # Main CMake build configuration
├── CMakePresets.json      # Presets for Debug/Release builds and testing
├── Makefile               # Quick terminal command shortcuts
├── README.md              # Project documentation
├── include/
│   └── my-project/        # Public header files (.hpp / .hpp.in)
│       ├── greeter.hpp
│       └── version.hpp.in
├── src/                   # Source files (.cpp)
│   ├── greeter.cpp
│   └── main.cpp
└── tests/                 # Unit tests using Catch2
    └── test_greeter.cpp
```

## Prerequisites

- **C++20 Compiler:** GCC 11+, Clang 14+, or MSVC 2022+
- **CMake:** Version `3.25` or higher
- **Git:** Required to fetch Catch2 during initial configuration
- **Make** *(optional, for using command shortcuts)*
- **ccache** and **clang-format** *(recommended)*

## Quick Start (with `make`)

From the root directory of the repository, you can run the following commands:

| Command | Description |
| :--- | :--- |
| `make` or `make debug` | Configures and builds the project in **Debug** mode (`build/debug`) |
| `make release` | Configures and builds the optimized **Release** binary (`build/release`) |
| `make test` | Builds the project and runs all unit tests via CTest |
| `make run` | Builds and executes the main binary |
| `make format` | Automatically formats all `.hpp`, `.hpp.in`, and `.cpp` files |
| `make clean` | Removes the entire `build/` directory |

## Direct CMake Usage (without `make`)

If you prefer invoking CMake directly (or on Windows without Make):

```bash
# Configure and build in Debug mode
cmake --preset debug
cmake --build --preset debug

# Run unit tests
ctest --preset debug

# Run the executable
./build/debug/my-project
```

## Customizing This Template

1. Rename the project in `project(my-project ...)` inside `CMakeLists.txt`.
2. Rename the `include/my-project/` directory to match your project name and update `#include` paths.
3. Update the executable path in the `run:` target inside the `Makefile`.
4. Replace the sample files (`greeter.hpp`, `greeter.cpp`, and `test_greeter.cpp`) with your own code.

## License

Copyright (c) 2026 `<Author>`. Distributed under the MIT License.
