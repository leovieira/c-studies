#include <stdio.h>
#include "todos.h"

int pot(int x, int n) {
  if (n == 0) {
    return 1;
  } else {
    return x * pot(x, n-1);
  }
}

void ex02() {
  int base, expo;

  printf("Digite a base: ");
  scanf("%d", &base);

  printf("Digite o expoente: ");
  scanf("%d", &expo);

  printf("\nO resultado de %d^%d é %d.", base, expo, pot(base, expo));
}