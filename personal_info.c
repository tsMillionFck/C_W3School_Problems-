#include "stdio.h"
#include <stdatomic.h>

// Read name (string), age (int) and city (string)

int main() {
  char name[35];
  int age;
  char city[50];

  printf("Enter your name: ");
  scanf("%s", name);

  printf("Enter your age: ");
  scanf("%d", &age);

  printf("Enter your city: ");
  scanf("%s", city);

  printf("Name: %s\nAge: %d\nCity: %s", name, age, city);
  return 0;
}