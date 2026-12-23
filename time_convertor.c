#include "stdio.h"

int main() {

  int total;
  scanf("%d", &total);

  int hour = (total / 3600); // Hour
  total = total % 3600;
  int min = (total / 60);
  int sec = (total % 60);

  printf("%dh %dm %ds", hour, min, sec);

  return 0;
}