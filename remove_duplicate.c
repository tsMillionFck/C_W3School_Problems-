#include "stdio.h"
#include "string.h"

int main() {
  char word[100];
  fgets(word, 100, stdin);
  int len = strlen(word);

  char *pI;
  char *pC;

  for (pI = word; *pI != '\0'; pI++) {
    for (pC = pI + 1; *pC != '\0'; pC++) {
      if (*pC == *pI) {
        for (char *shift = pC; *shift != '\0'; shift++) {
          *(shift) = *(shift + 1);
        }
      }
    }
  }

  printf("%s", word);
  return 0;
}