#include "stdio.h"
#include "string.h"

char *lenght_finder(const char *str) {
  int count = 0;
  int maxlen = 0;

  int len = strlen(str);
  const char *p1 = str;
  char *pM = NULL;

  while (p1 <= str + len) {
    if (*p1 == 32 || *p1 == 0) {
      if (count > maxlen) {
        maxlen = count;
        pM = p1 - count;
      }
      count = 0;
      p1++;
    } else {
      count++;
      p1++;
    }
  }

  return pM;
}

void print_till_space(char *s) {
  if (s == NULL) {
    return;
  }
  for (char *p = s; (*p != 32) && ((int)*p != 0); p++) {
    printf("%c", *p);
  }
}

int main() {
  char str[1000];
  fgets(str, 1000, stdin);
  for (int i = 0; str[i]; i++) {
    if (str[i] == '\n') {
      str[i] = 0;
      break;
    }
  }
  char *(*longest_word)(const char *) = &lenght_finder;

  // finding the longest word in a str.
  print_till_space(longest_word(str));

  return 0;
}