#include "stdio.h"

int main() {
  int n;
  printf("Enter a Number: ");
  scanf("%d", &n);

  for (int i = 0; i <= n; i++) {

    if (i % 3 == 0 && i % 5 == 0) { // if i is divided by 3 & 5 gives 0 reminder
      printf("FizzBuzz\n");
    } else if (i % 3 == 0) {
      printf("Fizz\n");
    } else if (i % 5 == 0) {
      printf("Buzz\n");
    } else {
      printf("%d\n", i);
    }
  }
  return 0;
}