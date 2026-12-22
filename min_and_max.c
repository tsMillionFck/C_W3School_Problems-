#include "stdio.h"
#include "stdlib.h"

int main() {

  int count, min, max;
  printf("Enter how many input you want to enter: ");
  scanf("%d", &count);

  int *number = malloc(count * sizeof(int));

  for (int i = 0; i < count; i++) {
    printf("Enter the %d Number ", i + 1);
    scanf("%d", number + i);
  }

  min = *number;
  max = *number;
  for (int i = 1; i < count; i++) {
    if (*(number + i) < min) {
      min = *(number + i);
    } else if (*(number + i) > max) {
      max = *(number + i);
    }
  }

  printf("Min: %d\n", min);
  printf("Max: %d", max);

  free(number);
  number = NULL;

  return 0;
}