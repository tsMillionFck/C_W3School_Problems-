#include "stdio.h"

int main() {
  int choice;
  char *arr[] = {"Monday", "Tuesday",  "Wednesday", "Thursday",
                 "Friday", "Saturday", "Sunday"};
  scanf("%d", &choice);

  if (choice > 7) {
    printf("No day exist above 7(Sunday)");
  } else {
    printf("%s", *(arr + choice - 1));
  }
  return 0;
}