#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main(void) {
  setlocale(LC_ALL, "Portuguese");

  int x, y, contador, soma = 0;

  scanf("%d", &x);
  scanf("%d", &y);

  for (contador = 0; contador < y; contador++) {
    soma += x;
  }

  printf("\n%d\n\n", soma);

  system("pause");
  return 0;
}