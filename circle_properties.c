#include "math.h"
#include "stdio.h"
#define PI 3.14

double cal_area(double radius) { return PI * pow(radius, 2); }
double cal_circumference(double radius) { return PI * radius * 2; }

int main() {
  double radius;
  printf("Enter the radius of circle: ");
  scanf("%lf", &radius);

  printf("Area: %.2lf\nCircumference: %.2lf", cal_area(radius),
         cal_circumference(radius));
  return 0;
}