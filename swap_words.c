#include "stdio.h"
#include "string.h"
#define N 100

void swapWords(char *word, char *copy) {
  int len = strlen(word);
  for (int i = 0; i <= len; i++) {
    copy[i] = word[i];
  }
  for (int i = 0; i <= len; i++) {
    word[i] = '\0';
  }
}

int main() {
  char firstWord[N];
  char secondWord[N];
  printf("Enter First Word(Under 100 character): ");
  scanf("%s", firstWord);
  printf("Enter Second Word(Under 100 character): ");
  scanf("%s", secondWord);

  char tempWord[N];
  swapWords(firstWord, tempWord);
  swapWords(secondWord, firstWord);
  swapWords(tempWord, secondWord);

  printf("%s\n", firstWord);
  printf("%s", secondWord);

  return 0;
}