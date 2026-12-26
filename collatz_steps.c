#include <stdio.h>

int collatz_steps(long long n) { // 6->3->10->5->16->8->4->2->1
  if (n == 1) {
    return 0;
  }

  if (n % 2 == 0) {
    return 1 + collatz_steps(n / 2);
  } else if (n % 2 != 0) {
    return 1 + collatz_steps((3 * n) + 1);
  }

  return 0;
}

int main() {
  long long n;
  scanf("%lld", &n);
  if (n <= 0) {
    printf("Enter a Postive Number");
    return 1;
  }

  printf("Steps: %d\n", collatz_steps(n));
  return 0;
}