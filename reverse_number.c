#include "stdio.h"

int reverse_number(int n, int rev) {
  if (n == 0) {
    return rev;
  }

  return reverse_number(n / 10, (rev * 10) + (n % 10)); // 123 12 1 0
}
int main() {
  int n;
  scanf("%d", &n);

  //   int digit = 0;
  //   while (n != 0) {
  //     int rem = n % 10;
  //     digit = (digit * 10) + rem;
  //     n = n / 10;
  //   }
  printf("%d", reverse_number(n, 0));
  return 0;
}