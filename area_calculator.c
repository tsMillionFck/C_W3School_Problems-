#include "ctype.h"
#include "stdio.h"
#include "string.h"
#include <string.h>
#define PI 3.14159

int main() {
  char shape[20];
  printf("Enter the Shape to find the Area(in Lower case): ");
  scanf("%s", shape);

  if (strcmp(shape, "rectangle") == 0) {
    int lenght;
    int breath;
    printf("Enter Length & Breath of Rectangle: ");
    scanf("%d %d", &lenght, &breath);
    printf("The Area of Rectange is: %d\n", lenght * breath);
  } else if (strcmp(shape, "circle") == 0) {
    int radius;
    printf("Enter the radius of the circle: ");
    scanf("%d", &radius);
    printf("The Area of Circle is %.2f", PI * radius * radius);
  } else if (strcmp(shape, "triangle") == 0) {
    int base, height;
    printf("Enter the Base and Height of the Triangle: ");
    scanf("%d %d", &base, &height);
    printf("The Area of Triangle is: %.2f", 0.5 * base * height);
  }

  return 0;
}