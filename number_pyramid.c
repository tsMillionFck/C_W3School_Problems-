#include "stdio.h"
#include <stdio.h>
void spaces() { printf(" "); }

void print_number(int column, int row) {
  if (column == row) {
    spaces();
    return;
  }

  printf("%d ", column);
  print_number(column + 1, row);
}

void number_pyramid(int row) {
  if (!row) {
    return;
  }
  return print_number(1, row);
}

int main() {

  int rows;
  scanf("%d", &rows);

  for (int i = 1; i <= rows; i++) {
    for (int j = 1; j <= i; j++) {
      printf("%d ", j);
    }
    printf("\n");
  }
  return 0;
}