#include <stdio.h>
#include "todos.h"

int soma(int i, int n) {
  if (i == n)
    return 2 * (i - 1);
  else
    return 2 * (i - 1) + soma(i+1, n);
}

/* alternativa
int soma(int n) {
  if (n == 1)
    return 2 * (n - 1);
  else
    return 2 * (n - 1) + soma(n-1);
}*/

void ex06() {
  int n;

  printf("Digite o valor de n: ");
  scanf("%d", &n);

  printf("\nO resultado da expressão é %d.", soma(1, n));
}