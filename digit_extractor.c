#include "stdio.h"
int main() {
  int n;
  printf("Enter the Number: ");
  scanf("%d", &n);

  printf("Hunderds: %d\n", n / 100);
  printf("Tense: %d\n", (n / 10) % 10);
  printf("Onces: %d", n % 10);

  return 0;
}