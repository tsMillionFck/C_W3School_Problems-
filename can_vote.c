#include "stdio.h"

int checkAge(int age) {
  if (age >= 18) {
    return 1;
  } else {
    return 0;
  }
}

int main() {
  char name[20];
  printf("Enter Your Name: ");
  scanf("%s", name);

  int age = 0;
  printf("Enter Your Age: ");
  scanf("%d", &age);

  int res = checkAge(age);
  if (res == 1) {
    printf("%s You Can Vote", name);
  } else {
    printf("Can't Vote");
  }
  return 0;
}