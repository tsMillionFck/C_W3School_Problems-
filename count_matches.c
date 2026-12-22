#include "stdio.h"
#include "stdlib.h"

int main() {
  int n, target, count = 0;

  printf("Enter the number of elements you want to enter: ");
  scanf("%d", &n);

  int *number = malloc(n * sizeof(int));

  for (int i = 0; i < n; i++) {
    scanf("%d", number + i);
  }

  printf("Enter the target number to find in the given numbers: ");
  scanf("%d", &target);
  for (int i = 0; i < n; i++) {
    if (*(number + i) == target) {
      count++;
    }
  }

  printf("Count: %d", count);
  free(number);
  number = NULL;

  return 0;
}