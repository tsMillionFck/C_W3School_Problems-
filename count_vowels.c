#include "ctype.h"
#include "stdio.h"

int main() {
  char text[500];
  fgets(text, 500, stdin);

  char vowel[6] = {"aeiou"};
  int count = 0;

  char *pS;
  char *pV;

  for (pS = text; *pS != '\0'; pS++) {
    for (pV = vowel; *pV != '\0'; pV++) {
      if (tolower(*pS) == tolower(*pV)) {
        count++;
      }
    }
  }

  printf("Vowels: %d", count);
  return 0;
}