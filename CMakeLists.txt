cmake_minimum_required(VERSION 3.20)
project(my-project VERSION 0.1.0 LANGUAGES CXX)

find_program(CCACHE_PROGRAM ccache)
if(CCACHE_PROGRAM)
    set(CMAKE_CXX_COMPILER_LAUNCHER "${CCACHE_PROGRAM}")
endif()

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

# Funzione per applicare warning rigorosi SOLO ai target specificati
function(set_project_warnings target_name)
    if(MSVC)
        target_compile_options(${target_name} PRIVATE /W4 /permissive-)
    else()
        target_compile_options(${target_name} PRIVATE -Wall -Wextra -Wpedantic -Wshadow -Wconversion)
    endif()
endfunction()

# Libreria core
add_library(my_project_lib src/greeter.cpp)
target_include_directories(my_project_lib PUBLIC include)
set_project_warnings(my_project_lib)

# Eseguibile principale
add_executable(${PROJECT_NAME} src/main.cpp)
target_link_libraries(${PROJECT_NAME} PRIVATE my_project_lib)
set_project_warnings(${PROJECT_NAME})

# --- Configurazione Test con Catch2 ---
include(CTest)
if(BUILD_TESTING)
    include(FetchContent)
    FetchContent_Declare(
        Catch2
        GIT_REPOSITORY https://github.com/catchorg/Catch2.git
        GIT_TAG        v3.7.1
        SYSTEM         # Dice al compilatore di ignorare i warning negli header di Catch2
    )
    FetchContent_MakeAvailable(Catch2)

    add_executable(unit_tests tests/test_greeter.cpp)
    target_link_libraries(unit_tests PRIVATE my_project_lib Catch2::Catch2WithMain)
    set_project_warnings(unit_tests)

    list(APPEND CMAKE_MODULE_PATH ${catch2_SOURCE_DIR}/extras)
    include(Catch)
    catch_discover_tests(unit_tests)
endif()
