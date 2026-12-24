#include "ctype.h"
#include "stdio.h"
#include "string.h"

int main() {
  char word[100];    // String variable that can hold array of characters act as
                     // string
  scanf("%s", word); // This can't scan blank charcater but can be used for this
  // programs

  int len = strlen(word);
  char *p1; // Will point to first character of the string
  char *p2; // Last character of the string

  for (p1 = word, p2 = word + len - 1; p2 >= p1; p1++, p2--) {
    if (tolower(*p1) != tolower(*p2)) {
      printf("No");
      break;
    }
  }

  if (p2 < p1) {
    printf("Yes");
  }

  return 0;
}