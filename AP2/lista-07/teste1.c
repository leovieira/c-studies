#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int potencialInt(int base, int expoente) {
  int i, calc = 1;

  for (i = 1; i <= expoente; i++) {
    calc *= base;
  }

  return calc;
}

int main(void) {
  setlocale(LC_ALL, "Portuguese");

  int base, expoente;

  printf("Digite o valor da base: ");
  scanf("%d", &base);

  printf("Digite o valor do expoente: ");
  scanf("%d", &expoente);

  printf("\nO resultado de %d^%d equivale à: ", base, expoente);
  printf("%d", potencialInt(base, expoente));

  printf("\n\n");
  system("pause");
  return 0;
}