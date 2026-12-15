#include "stdio.h"

int main() {
  int num;
  printf("Enter number to get multiplied to 10: ");
  scanf("%d", &num);

  for (int i = 1; i <= 10; i++) {
    printf("%d\t x %d\t = \t%d\n", num, i, num * i);
  }
  return 0;
}