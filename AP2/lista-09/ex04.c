#include <stdio.h>
#include "todos.h"

int comb(int n, int k) {
  if (k == 1)
    return n;
  else if (k == n)
    return 1;
  else if (k > 1 && k < n)
    return comb(n-1, k-1) + comb(n-1, k);
  else
    return 0;
}

void ex04() {
  int n, k, qtd;

  printf("Digite a quantidade total de pessoas: ");
  scanf("%d", &n);

  printf("Digite a quantidade de pessoas por grupo: ");
  scanf("%d", &k);

  qtd = comb(n, k);

  printf("\n");

  if (qtd > 1)
    printf("É possível formar %d grupos diferentes.", qtd);
  else if (qtd == 1)
    printf("É possível formar 1 grupo.");
  else
    printf("Não é possível formar nenhum grupo.");
}