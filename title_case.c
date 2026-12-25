#include "ctype.h"
#include "stdio.h"
#include "string.h"
#include <ctype.h>

int main() {
  char sentence[500];
  fgets(sentence, 500, stdin);
  for (int i = 0; sentence[i]; i++) {
    if (sentence[i] == '\n') {
      sentence[i] = 0;
      break;
    }
  }

  int len = strlen(sentence);

  char *pI;
  char *pC;

  for (pI = sentence + len - 1; pI >= sentence; pI--) {
    if (*pI == ' ') {
      pC = pI + 1;
      *pC = toupper(*pC);
    } else if (pI == sentence) {
      *pI = toupper(*pI);
    }
  }

  printf("%s", sentence);

  return 0;
}