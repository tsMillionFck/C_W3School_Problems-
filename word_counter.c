#include "stdio.h"

int main() {
  char arr[] = "I love coding very much";
  char *p;
  int count;
  for (p = arr; *p != '\0'; p++) {
    if (*p == ' ') {
      count++;
      continue;
    }
  }

  printf("The Number of words are: %d", count);
  return 0;
}