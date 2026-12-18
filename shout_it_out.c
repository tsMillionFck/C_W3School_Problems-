#include "stdio.h"

int main() {
  char arr[100] = "hello";

  char *p;
  int count = 0;

  for (p = arr; *p != '\0'; p++) {
    if ((int)*p >= 97) {
      printf("%c", (int)*p - 32);
    } else {
      printf("%c", *p);
    }

    count++;
  }

  printf("\nLength: %d", count);
  return 0;
}