#include "stdio.h"

int main() {
  int n;
  printf("Enter the total numbers of inputs you want to give: ");
  scanf("%d", &n);

  int sum = 0;
  for (int i = 0; i < n; i++) {
    int n = 0;
    printf("Enter %d Number: ", i);
    scanf("%d", &n);
    sum += n;
  }

  printf("The sum of %d number is %d", n, sum);
  return 0;
}