#include "stdio.h"

int main() {
  int countNum;
  printf("Enter a Number to Count Down: ");
  scanf("%d", &countNum);

  for (int i = countNum; i > 0; i--) {
    printf("%d\n", i);
  }

  printf("Go");
}