/**
 * @file greeter.cpp
 * @brief Implementation of greeting utilities.
 *
 * Copyright (c) 2026 <Author>
 */

#include "my-project/greeter.hpp"

namespace my_project {

std::string greet(std::string_view name) {
    if (name.empty()) {
        return "Hello, World!";
    }
    return "Hello, " + std::string(name) + "!";
}

}  // namespace my_project
