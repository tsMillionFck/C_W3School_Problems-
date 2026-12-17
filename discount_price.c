#include "stdio.h"

int main() {
  double price;
  int discount_percent;

  printf("Enter the price of the Item: ");
  scanf("%lf", &price);

  printf("Enter the Discount percentage: ");
  scanf("%d", &discount_percent);

  float discount_Price = price * (discount_percent / 100.0);

  printf("Discount: %.2lf\n",
         discount_Price); // Printf first agrument is always a string liternal
  // which is the pointer to the first character of the
  // sequence enclosed in double quotes

  printf("Final price: %.2lf", price - discount_Price);

  return 0;
}