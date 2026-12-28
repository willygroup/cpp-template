cmake_minimum_required(VERSION 3.25)
project(my-project VERSION 0.1.0 LANGUAGES CXX)

# C++20 Standard configuration
set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

# Automatic ccache detection
find_program(CCACHE_PROGRAM ccache)
if(CCACHE_PROGRAM)
    set(CMAKE_CXX_COMPILER_LAUNCHER "${CCACHE_PROGRAM}")
endif()

# Function to apply strict compiler warnings ONLY to project targets
function(set_project_warnings target_name)
    if(MSVC)
        target_compile_options(${target_name} PRIVATE /W4 /permissive-)
    else()
        target_compile_options(${target_name} PRIVATE -Wall -Wextra -Wpedantic -Wshadow -Wconversion)
    endif()
endfunction()

# Generate version.hpp inside build/<preset>/include/my-project/version.hpp
configure_file(
    "${CMAKE_CURRENT_SOURCE_DIR}/include/my-project/version.hpp.in"
    "${CMAKE_CURRENT_BINARY_DIR}/include/my-project/version.hpp"
    @ONLY
)

# Core library
add_library(my_project_lib src/greeter.cpp)
target_include_directories(my_project_lib PUBLIC
    include
    "${CMAKE_CURRENT_BINARY_DIR}/include"
)
set_project_warnings(my_project_lib)

# Main executable
add_executable(${PROJECT_NAME} src/main.cpp)
target_link_libraries(${PROJECT_NAME} PRIVATE my_project_lib)
set_project_warnings(${PROJECT_NAME})

# --- Test Configuration with Catch2 ---
include(CTest)
if(BUILD_TESTING)
    include(FetchContent)
    FetchContent_Declare(
        Catch2
        GIT_REPOSITORY https://github.com/catchorg/Catch2.git
        GIT_TAG        v3.7.1
        SYSTEM
    )
    FetchContent_MakeAvailable(Catch2)

    add_executable(unit_tests tests/test_greeter.cpp)
    target_link_libraries(unit_tests PRIVATE my_project_lib Catch2::Catch2WithMain)
    set_project_warnings(unit_tests)

    list(APPEND CMAKE_MODULE_PATH ${catch2_SOURCE_DIR}/extras)
    include(Catch)
    catch_discover_tests(unit_tests)
endif()

# --- Documentation Configuration with Doxygen ---
find_package(Doxygen OPTIONAL_COMPONENTS dot)
if(DOXYGEN_FOUND)
    set(DOXYGEN_IN "${CMAKE_CURRENT_SOURCE_DIR}/Doxyfile.in")
    set(DOXYGEN_OUT "${CMAKE_CURRENT_BINARY_DIR}/Doxyfile")

    configure_file(${DOXYGEN_IN} ${DOXYGEN_OUT} @ONLY)

    add_custom_target(docs
        COMMAND ${DOXYGEN_EXECUTABLE} ${DOXYGEN_OUT}
        WORKING_DIRECTORY ${CMAKE_CURRENT_BINARY_DIR}
        COMMENT "Generating API documentation with Doxygen"
        VERBATIM
    )
endif()
