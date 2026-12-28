/**
 * @file greeter.hpp
 * @brief Public interface for greeting utilities.
 *
 * Copyright (c) 2026 <Author>
 */

#pragma once

#include <string>
#include <string_view>

namespace my_project {

/**
 * @brief Generates a personalized greeting message.
 *
 * @param name The name of the recipient. If empty, defaults to "World".
 * @return A formatted greeting string.
 */
[[nodiscard]] std::string greet(std::string_view name);

}  // namespace my_project
