#include "ctype.h"
#include "stdio.h"
#include "string.h"
#include <ctype.h>

void createUserName(char *str) {
  for (int i = 0; i < strlen(str); i++) {
    str[i] = tolower((unsigned char)str[i]);
  }
}

void displayName(char *s) {
  for (int i = 0; i < strlen(s); i++) {
    printf("%c", s[i]);
  }
}

int main() {
  char firstName[100], lastName[100];
  printf("Enter First Name: ");
  scanf("%s",
        firstName); // Array name of String act as a base pointer/base address

  printf("Enter Last Name: ");
  scanf("%s", lastName);

  char userName[100];

  createUserName(firstName);
  createUserName(lastName);

  snprintf(userName, sizeof(userName), "%s%s", firstName, lastName);

  printf("%s ", userName);

  return 0;
}