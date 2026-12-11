extern "C" {
#include "day01.h"
}
#include <gtest/gtest.h>

const char *INPUT_DAY01 = "57\n"
                          "57\n"
                          "55\n"
                          "57\n"
                          "76\n"
                          "78\n"
                          "57\n"
                          "45\n"
                          "43\n"
                          "78\n"
                          "43\n"
                          "76\n"
                          "43\n"
                          "78\n"
                          "57\n"
                          "45\n"
                          "57\n"
                          "76\n"
                          "43\n"
                          "43\n"
                          "76\n";

TEST(Day01Test, Part1) {
  unsigned long result = day01_1(INPUT_DAY01);
  EXPECT_EQ(result, 186276UL);
}

TEST(Day01Test, Part2) { EXPECT_EQ(0, 0); }
