#include <stdio.h>

int find_the_largest(const int arr[], int len) {
  if (!arr || len <= 0) {
    return -1;
  }

  const int *pA = NULL;
  const int *pI = arr;

  for (pA = arr + 1; pA < arr + len; pA++) {
    if (*pA > *pI) {
      pI = pA;
    }
  }

  return pI - arr;
}

int main() {
  int arr[] = {-14, -3, -42, -7, -17};
  int len = sizeof(arr) / sizeof(arr[0]);

  printf("Index of largest element : %d\n", find_the_largest(arr, len));
  printf("Value of largest element : %d\n", arr[find_the_largest(arr, len)]);

  return 0;
}