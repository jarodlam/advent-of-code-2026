#pragma once

typedef unsigned long (*SolutionFunc)(const char *);

typedef struct {
  SolutionFunc part1;
  SolutionFunc part2;
} Solution;
