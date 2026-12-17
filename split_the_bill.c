#include "stdio.h"

int main() {
  double total_amount;
  int total_people;

  printf("Enter the total bill: ");
  scanf("%lf", &total_amount);

  printf("Enter the no of people: ");
  scanf("%d", &total_people);

  printf("Each pays: %.2f", total_amount / total_people);
  return 0;
}