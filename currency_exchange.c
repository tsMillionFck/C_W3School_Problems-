#include "stdio.h"

int main() {
  double amount, rate;

  printf("Enter the Amount: ");
  scanf("%lf", &amount);
  printf("Enter the Exchange Rate");
  scanf("%lf", &rate);

  printf("Result: %.2f", amount * rate);
  return 0;
}