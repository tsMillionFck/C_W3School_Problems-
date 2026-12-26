#include "stdio.h"

int isPalindrome(char *str) {
  char *pS = str;
  char *pE = str;

  if (*pE != '\0') {
    while (*pE != '\0') {
      pE++;
    }
    pE--;
  }

  int isPalidrome = 1;
  while (pS < pE) {
    if (*pS != *pE) {
      isPalidrome = 0;
      break;
    }
    pS++;
    pE--;
  }

  if (isPalidrome) {
    printf("Yes");
  } else {
    printf("No");
  }
  return 0;
}

int main() {
  char str[100];
  scanf("%s", str);
  isPalindrome(str);
}