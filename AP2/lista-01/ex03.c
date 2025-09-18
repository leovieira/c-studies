#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main(void) {
  setlocale(LC_ALL, "Portuguese");

  int x, y, contador = 0, soma = 0;

  scanf("%d", &x);
  scanf("%d", &y);

  while (contador < y) {
    soma += x;
    contador++;
  }

  printf("\n%d\n\n", soma);

  system("pause");
  return 0;
}