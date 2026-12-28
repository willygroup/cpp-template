/**
 * @file main.cpp
 * @brief Entry-point of the application.
 * 
 * Copyright (c) 2025 Daniele Forti (willygroup@gmail.com)
 */

#include <iostream>
#include "my-project/greeter.hpp"

int main() {
    std::cout << my_project::greet("Daniele") << '\n';
    return 0;
}
