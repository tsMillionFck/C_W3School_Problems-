#include "stdio.h"
float calBMI(float, float);
float calBMI(float weight, float height) { return weight / (height * height); }

int main() {
  float weight, height;
  printf("Check BMI through this program.\n");
  printf("Please enter the required parameters.\n");
  printf("Enter you weight: ");
  scanf("%f", &weight);
  printf("Enter your height: ");
  scanf("%f", &height);

  float result = calBMI(weight, height);
  printf("BMI: %.1f", result);
  return 0;
}