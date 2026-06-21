#include "stod.h"

#include <stddef.h>


int stod(const char str[]) {
  int num = 0;

  for (size_t i = 0; str[i] != '\0'; i++) {
    if (str[i] >= '0' && str[i] <= '9') {
      int digit = str[i] - '0';
      num = (num * 10) + digit;
    } else {
      continue;
    }
  }

  return num;
}
