#include "stdio.h"

int main() {
  int age = 20;

  if (age < 12) {
    printf("Child\n");
    printf("$5");
  } else if (age >= 12 && age < 64) {
    printf("Adult\n");
    printf("$15");
  } else if (age >= 64) {
    printf("Senior\n");
    printf("$8");
  }

  return 0;
}