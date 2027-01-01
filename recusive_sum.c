#include "stdio.h"

int recursive_sum(int n) {
  if (n == 0)
    return 0;

  return n + recursive_sum(n - 1);
}

int main() {
  int n, sum = 0;
  scanf("%d", &n);
  sum = recursive_sum(n);
  printf("The Recursive sum of %d number is %d", n, sum);

  return 0;
}