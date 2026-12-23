#include "stdio.h"
#include "string.h"

int main() {
  char sentence[1000];
  fgets(sentence, 1000, stdin);
  char reverseSentence[1000];
  sentence[strcspn(sentence, "\n")] = 0;
  int len = strlen(sentence);

  char *p1;
  char *pw = sentence;
  char *pe = sentence + len - 1;
  int count = 0;

  for (p1 = sentence + len - 1; p1 >= sentence; p1--) {
    if (*p1 == ' ') {
      for (pw = p1 + 1; pw <= pe; pw++) {
        printf("%c", *pw);
      }
      pe = p1 - 1;
      printf(" ");
    } else if (p1 == sentence) {
      for (pw = p1; pw <= pe; pw++) {
        printf("%c", *pw);
      }
    }
  }

  return 0;
}
