/**
 * @file main.cpp
 * @brief Entry-point of the application.
 *
 * Copyright (c) 2026 <Author>
 */

#include <iostream>

#include "my-project/greeter.hpp"
#include "my-project/version.hpp"

/**
 * @brief Main application entry-point.
 *
 * @return Exit status code (0 on success).
 */
int main() {
    std::cout << my_project::greet("World") << " (v" << my_project::kVersion << ")\n";
    return 0;
}
