#include "stdio.h"
#include "stdlib.h"

int main() {
  int count;
  printf("Enter the no. of elements you want to find average of: ");
  scanf("%d", &count);

  int *memLo = malloc(count * sizeof(int));

  for (int i = 0; i < count; i++) {
    printf("Enter %d Number: ", i + 1);
    scanf("%d", memLo + i);
  }

  int total = 0;

  for (int i = 0; i < count; i++) {
    total += *(memLo + i);
  }

  printf("Average: %.1f", ((float)total / count));

  free(memLo);
  memLo = NULL;

  return 0;
}