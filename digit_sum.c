#include <stdio.h>

int recursive_sum(int digit) {
  int result = 0;
  if (digit == 0) {
    return 0;
  } else {
    int rem = digit % 10;
    digit = digit / 10;
    return rem + recursive_sum(digit);
  }

  return result;
}

int main() {
  unsigned int digit;
  scanf("%d", &digit);

  if (digit < 0) {
    printf("Only positive integers are allowed");
    return 1;
  }

  printf("%d", recursive_sum(digit));

  return 0;
}