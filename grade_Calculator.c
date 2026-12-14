#include "stdio.h"

char checkGrade(int g) {
  if (g <= 100 && g >= 90) {
    return 'A';
  } else if (g <= 89 && g >= 70) {
    return 'B';
  } else if (g <= 69 && g >= 50) {
    return 'C';
  } else if (g <= 49 && g >= 35) {
    return 'D';
  } else {
    return 'F';
  }
}

int main() {
  int grade;
  printf("Enter your Grade: ");
  scanf("%d", &grade);

  printf("Your grades are: %c", checkGrade(grade));
  return 0;
}