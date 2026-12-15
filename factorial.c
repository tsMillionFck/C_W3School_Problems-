#include "stdio.h"

int main() {
  int num;
  printf("Enter a number to find factorial: ");
  scanf("%d", &num);

  int fac = 1;
  for (int i = 1; i <= num; i++) {
    fac *= i;
  }

  printf("Factorial of %d is %d", num, fac);
  return 0;
}