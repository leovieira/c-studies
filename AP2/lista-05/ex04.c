#include <stdio.h>

#include "ex04.h"

float n1, n2, n3;

void media() {
  char tipo;
  float calc;

  printf("Digite 1º nota: ");
  scanf("%f", &n1);

  printf("Digite 2º nota: ");
  scanf("%f", &n2);

  printf("Digite 3º nota: ");
  scanf("%f", &n3);

  printf("\nA - Aritmética\n");
  printf("P - Ponderada\n");

  printf("\nDigite o tipo da média: ");
  fflush(stdin);
  scanf("%c", &tipo);

  if (tipo == 'A' || tipo == 'a') {
    calc = (n1 + n2 + n3) / 3;
    printf("\nMédia: %.2f", calc);
  } else if (tipo == 'P' || tipo == 'p') {
    calc = (n1 * 5 + n2 * 3 + n3 * 2) / 10;
    printf("\nMédia: %.2f", calc);
  } else {
    printf("Tipo inválido!");
  }
}