#include "stdio.h"
#define MAX 10

int square(int a) { return a * a; }
int multple_2(int a) { return a * 2; }

typedef int (*map_fuc)(int);

void array_print(const int arr[], int len) {
  if (!arr || len <= 0) {
    return;
  }

  for (const int *a = arr; a < arr + len; a++) {
    printf("%d ", *a);
  }

  printf("\n");
}

void array_map(const int arr[], int len, map_fuc map, int res[]) {
  if (!arr || !res || !map || len <= 0) {
    return;
  };
  const int *a = NULL;
  int *b = NULL;
  for (a = arr, b = res; a < arr + len; a++, b++) {
    *b = map(*a);
  }
}

int main() {
  // Basic of Array iteration using pointers
  int arr[] = {1, 2, 3, 4, 5};
  int res[MAX];
  int len = sizeof(arr) / sizeof(arr[0]);
  array_map(arr, len, square, res);
  array_print(res, len);
  array_map(arr, len, multple_2, res);
  array_print(res, len);
  return 0;
}