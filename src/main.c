#include "day01.h"
#include "types.h"
#include <stdio.h>
#include <stdlib.h>

const Solution SOLUTIONS[] = {
    {day01_1, day01_2},
};

const char *input_filename_from_day(char *buf, int day) {
  sprintf(buf, "input/day%02d.txt", day);
  return buf;
}

void run_solution(int day, const char *input) {
  // Get index of day in SOLUTIONS array
  int idx = day - 1;
  int num_days = sizeof(SOLUTIONS) / sizeof((SOLUTIONS)[0]);
  if (idx < 0 || idx >= num_days) {
    printf("Invalid day\n");
    return;
  }

  // Run solutions
  Solution s = SOLUTIONS[idx];
  unsigned long result1 = s.part1(input);
  printf("%lu\n", result1);
  unsigned long result2 = s.part2(input);
  printf("%lu\n", result2);
}

int main(int argc, char *argv[]) {
  if (argc < 2) {
    printf("Usage: aoc2026 DAY [INPUT_FILE]\n");
    return 0;
  }
  printf("hello %d\n", argc);

  // Get input filename
  int day = atoi(argv[1]);
  char *filename;
  if (argc < 3) {
    char buf[20];
    input_filename_from_day(buf, day);
    filename = buf;
  } else {
    filename = argv[2];
  }
  printf("filename %s\n", filename);

  // Load input file
  FILE *file = fopen(filename, "rb");
  if (file == NULL) {
    perror("Error opening file");
    return 1;
  }
  fseek(file, 0, SEEK_END);
  long file_size = ftell(file);
  rewind(file);
  char *input = malloc(file_size + 1);
  if (input == NULL) {
    perror("Memory allocation failed");
    fclose(file);
    return 1;
  }
  size_t bytes_read = fread(input, 1, file_size, file);
  input[bytes_read] = '\0'; // Null termination
  fclose(file);

  // Run solution
  run_solution(day, input);

  return 0;
}
