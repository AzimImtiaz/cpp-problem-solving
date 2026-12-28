#pragma once

#include <iostream>

static int failures = 0;

#define CHECK(condition)                                                          \
    do {                                                                          \
        if (!(condition)) {                                                       \
            ++failures;                                                           \
            std::cerr << __FILE__ << ':' << __LINE__ << ": " #condition << '\n'; \
        }                                                                         \
    } while (false)
