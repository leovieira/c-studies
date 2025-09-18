#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main(void) {
  setlocale(LC_ALL, "Portuguese");

  int x, y, contador = 0, soma = 0;

  scanf("%d", &x);
  scanf("%d", &y);

  do {
    soma += x;
    contador++;
  } while (contador < y);

  printf("\n%d\n\n", soma);

  system("pause");
  return 0;
}