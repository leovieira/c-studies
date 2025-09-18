#include <stdio.h>

#include "ex05.h"

int v1, v2;

void mdc() {
  int resto;

  printf("Digite o primeiro valor: ");
  scanf("%d", &v1);

  printf("Digite o segundo valor: ");
  scanf("%d", &v2);

  do {
    resto = v1 % v2;

    v1 = v2;
    v2 = resto;
  } while (resto != 0);

  printf("\nO MDC é: %d", v1);
}