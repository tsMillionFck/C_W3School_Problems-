#include "stdio.h"
#include "string.h"

int main() {
  char word[] = "Hello";
  int len = strlen(word) - 1;

  printf("First: %c\n", word[0]);
  printf("Last: %c", word[len - 1]);
  return 0;
}