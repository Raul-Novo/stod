#include <stdio.h>

#include "stod.h"


int main(int argc, char* argv[]) {
  // Error handling
  if (argc != 2) {
    printf("Usage: %s <number>\n", argv[0]);

    return 1;
  }

  // Convert user's string to an integer
  int number = stod(argv[1]);
  printf("Number = %d\n", number);

  return 0;
}
