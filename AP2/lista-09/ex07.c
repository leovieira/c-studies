#include <stdio.h>
#include "todos.h"

int acker(int m, int n) {
  if (m == 0)
    return n + 1;
  else if (m > 0 && n == 0)
    return acker(m-1, 1);
  else if (m > 0 && n > 0)
    return acker(m-1, acker(m, n-1));
}

void ex07() {
  int m, n;

  printf("Digite o valor de m: ");
  scanf("%d", &m);

  printf("Digite o valor de n: ");
  scanf("%d", &n);

  printf("\nO resultado da função de Ackermann é %d.", acker(m, n));
}