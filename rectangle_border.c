#include "stdio.h"

int main() {
  int width = 10;
  int height = 20;

  for (int i = 0; i < height; i++) {
    if (i == 0 || i == height - 1) {
      for (int j = 0; j < width; j++) {
        printf("*");
      }
    } else {
      for (int j = 0; j < width; j++) {
        if (j == 0 || j == width - 1) {
          printf("*");
        } else {
          printf(" ");
        }
      }
    }
    printf("\n");
  }
  return 0;
}