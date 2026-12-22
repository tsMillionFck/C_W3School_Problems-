#include "stdio.h"

long long find_power(int base, int exponent) {
  if (exponent == 0)
    return 1;

  return base * (find_power(base, exponent - 1));
}

int main() {
  int base = 3;
  int exponent = 2;

  printf("%lld", find_power(base, exponent));
  return 0;
}