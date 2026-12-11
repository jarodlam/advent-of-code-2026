# Configuration
cmake_minimum_required(VERSION 4.5.0)
project(aoc2026 LANGUAGES C CXX)
set(CMAKE_C_STANDARD 17)
set(CMAKE_C_STANDARD_REQUIRED ON)
set(CMAKE_C_EXTENSIONS OFF)
set(CMAKE_C_CLANG_TIDY clang-tidy)
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

# Core library
add_library(aoc2026_core src/day01.c)
target_include_directories(aoc2026_core PUBLIC src)
target_compile_options(aoc2026_core PRIVATE -Wall -Wextra -Wpedantic)

# Main executable
add_executable(aoc2026 src/main.c)
target_link_libraries(aoc2026 PRIVATE aoc2026_core)
install(TARGETS aoc2026 DESTINATION bin)

# Unit tests
enable_testing()
find_package(GTest REQUIRED)
add_executable(aoc2026_test tests/day01_test.cc)
target_link_libraries(aoc2026_test PRIVATE aoc2026_core GTest::gtest_main)
include(GoogleTest)
gtest_discover_tests(aoc2026_test)
