#include "stdio.h"
#include "stdlib.h"
#include <stdio.h>

int main() {
  int *allMem = malloc(sizeof(int));

  printf("Enter a Number: ");
  scanf("%d", allMem);

  if (*allMem > 0) {
    printf("Positive");
  } else if (*allMem < 0) {
    printf("Negative");
  } else {
    printf("Zero");
  }

  free(allMem);
  allMem = NULL;

  return 0;
}