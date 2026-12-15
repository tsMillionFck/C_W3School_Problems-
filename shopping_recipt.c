#include "stdio.h"

int main() {
  char item[100];
  double price = 0.0;
  int quantity = 0;

  printf("Enter the Item Name: ");
  scanf("%s", item);
  printf("Enter the price: ");
  scanf("%lf", &price);
  printf("Enter the Quantity: ");
  scanf("%d", &quantity);

  // Recipt
  printf("Item\t:\t %s\n", item);
  printf("Price\t:\t $%.2f\n", price);
  printf("Quantity\t:\t %d\n", quantity);
  printf("Total\t:\t $%.2f", price * quantity);
  return 0;
}