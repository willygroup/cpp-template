/**
 * @file test_greeter.cpp
 * @brief Unit tests for greeting utilities and project version constants.
 *
 * Copyright (c) 2026 <Author>
 */

#include <catch2/catch_test_macros.hpp>

#include "my-project/greeter.hpp"
#include "my-project/version.hpp"

TEST_CASE("Greeter returns expected messages", "[greeter]") {
    REQUIRE(my_project::greet("") == "Hello, World!");
    REQUIRE(my_project::greet("C++20") == "Hello, C++20!");
}

TEST_CASE("Project version constants are valid", "[version]") {
    REQUIRE(!my_project::kVersion.empty());
    REQUIRE(my_project::kVersionMajor >= 0);
    REQUIRE(my_project::kVersionMinor >= 0);
    REQUIRE(my_project::kVersionPatch >= 0);
}
