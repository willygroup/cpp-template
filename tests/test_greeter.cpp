#include <catch2/catch_test_macros.hpp>
#include "my-project/greeter.hpp"

TEST_CASE("Greeter returns expected messages", "[greeter]") {
    REQUIRE(my_project::greet("") == "Hello, World!");
    REQUIRE(my_project::greet("C++20") == "Hello, C++20!");
}
