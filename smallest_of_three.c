#include "stdio.h"

int main() {
  int a, b, c;
  printf("Enter 1st Element: ");
  scanf("%d", &a);
  printf("Enter 2nd Element: ");
  scanf("%d", &b);
  printf("Enter 3rd Element");
  scanf("%d", &c);

  // 5 3 4
  // 5 > 3.
  // 3 > 4

  int smallest = a;

  if (smallest > b) {
    smallest = b;
  } else if (smallest > c) {
    smallest = c;
  }

  return 0;
}