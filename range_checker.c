#include "stdio.h"

int main() {
  int num = 20, low = 10, high = 30;

  if (high >= num && num >= low) {
    printf("In range");
  } else {
    printf("Out of range");
  }
  return 0;
}