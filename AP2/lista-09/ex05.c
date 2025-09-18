#include <stdio.h>
#include "todos.h"

int fibo(int n) {
  if (n == 0 || n == 1)
    return n;
  else
    return fibo(n-1) + fibo(n-2);
}

void ex05() {
  int n;

  printf("Digite um número: ");
  scanf("%d", &n);

  printf("\nA fibonacci de %d é %d.", n, fibo(n));
}