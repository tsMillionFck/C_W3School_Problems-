#include "stdio.h"
#include "string.h"

int main() {
  char password[100];
  int isValid = 0;

  while (!isValid) {
    printf("Enter your Password: ");
    scanf("%s", password);

    if (strlen(password) >= 8) {
      printf("Valid\n");
      isValid = 1;
    } else {
      printf("Invalid\n");
    }
  }
  return 0;
}