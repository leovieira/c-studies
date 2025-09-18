#include <stdio.h>
#include "todos.h"

int fat(int n) {
  if (n == 0) {
    return 1;
  } else {
    return n * fat(n-1);
  }
}

void ex03() {
  int n;
  float fatquad;

  printf("Digite o valor de n: ");
  scanf("%d", &n);

  fatquad = fat(2*n) / fat(n);

  printf("\nO fatorial quádruplo de %d é %f.", n, fatquad);
}