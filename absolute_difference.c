#include "stdio.h"

int main() {
  int a, b;

  printf("Enter first number: ");
  scanf("%d", &a);
  printf("Enter second number: ");
  scanf("%d", &b);

  int diff = a - b;

  if (diff >= 0) {
    printf("Difference: %d", diff);
  } else {
    printf("Difference: %d", -diff);
  }
}