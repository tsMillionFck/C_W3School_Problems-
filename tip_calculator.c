#include "stdio.h"

void calculate_tip(double bill, int tip_percent) {
  double tip_amount = ((double)tip_percent / 100) * bill;
  double total = bill + tip_amount;

  printf("Bill: $%.2f\n", bill);
  printf("Tip: $%.2f\n", tip_amount);
  printf("Total: $%.2f\n", total);
}

int main() {
  double bill;
  int tip_percent;

  scanf("%lf",
        &bill); // lf (large float) is a format specfier for double data type
  scanf("%d", &tip_percent);

  calculate_tip(bill, tip_percent);
  return 0;
}