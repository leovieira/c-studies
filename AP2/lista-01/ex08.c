#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main(void) {
  setlocale(LC_ALL, "Portuguese");

  int n, i, soma = 0;

  printf("Digite um valor para N:\n");
  scanf("%d", &n);
  printf("\n");

  for (i = 3; i <= n; i++) {
    soma += 5*i+2;
  }

  printf("O somatório equivale à: %d\n\n", soma);

  system("pause");
  return 0;
}