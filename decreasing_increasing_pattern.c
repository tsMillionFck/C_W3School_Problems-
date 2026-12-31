#include "stdio.h"

int main() {
  int n;
  scanf("%d", &n);

  int arr[100] = {n};
  int count = 1;
  int *pArr = NULL;

  if (n <= 0) {
    printf("Number is less than or Equal to 0: %d\n", arr[0]);
    return 0;
  }

  pArr = arr + 1;

  while (n > 0) {
    n = n - 5; // 5 0
    *pArr = n; // 1 = 5, 2 = 0
    pArr++;    // 2, 3
    count++;
  }

  while (n != arr[0]) {
    n = n + 5; // 0 + 5 = 5, 5 + 5 = 10
    *pArr = n; //
    pArr++;
    count++;
  }

  printf("[ ");
  for (int i = 0; i < count; i++) {
    printf("%d ", arr[i]);
  }
  printf("]");
  return 0;
}