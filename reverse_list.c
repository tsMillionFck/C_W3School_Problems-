#include <stdint.h>
#include <stdio.h>

void arr_print(const int arr[], int len) {

  for (const int *pI = arr; pI < arr + len; pI++) {
    printf("%d ", *pI);
  }
  printf("\n");
}

int reverse_list(int arr[], int len) {
  if (!arr || !len) {
    return -1;
  }
  int *pS = arr;
  int *pE = arr + len - 1;

  while (pS < pE) {
    int temp = *pS;
    *pS++ = *pE;
    *pE-- = temp;
  }

  return 0;
}

int main() {
  int arr[] = {10, 20, 30, 40};
  uint8_t len = sizeof(arr) / sizeof(arr[0]);

  if (reverse_list(arr, len) != 0) {
    printf("Invalid given array");
    return 1;
  }
  arr_print(arr, len);
  return 0;
}