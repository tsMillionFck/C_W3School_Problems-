#include "stdio.h"
#include "stdlib.h"

int main() {
  int side = 3;
  int *sides = malloc(side * sizeof(int));

  for (int i = 0; i < side; i++) {
    scanf("%d", sides + i);
  }
  if (sides[0] > 0 && sides[1] > 0 && sides[2] > 0 &&
      sides[0] + sides[1] > sides[2] && sides[1] + sides[2] > sides[0] &&
      sides[0] + sides[2] > sides[1]) {
    if (sides[0] == sides[1] && sides[1] == sides[2]) {
      printf("Equilateral");
    } else if (sides[0] == sides[1] || sides[1] == sides[2] ||
               sides[2] == sides[0]) {
      printf("Isosceles");
    } else {
      printf("Scalene");
    }
  } else {
    printf("Not a triangle");
  }

  free(sides);
  sides = NULL;
  return 0;
}