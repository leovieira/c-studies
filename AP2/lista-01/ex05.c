#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main(void) {
  setlocale(LC_ALL, "Portuguese");

  int res;
  float fah, cel, pol, mil;

  printf("|------------ MENU ------------|\n");
  printf("|1 - Fahrenheit -> Celsius     |\n");
  printf("|2 - Polegadas -> Milímetros   |\n");
  printf("|------------------------------|\n\n");

  printf("Digite o número correspondente a conversão:\n");
  scanf("%d", &res);
  printf("\n");

  switch (res) {
    case 1:
      printf("Digite a temperatura em Fahrenheit:\n");
      scanf("%f", &fah);

      cel = (fah - 32) * 5/9;

      printf("\nA temperatura em Celsius é: %f\n\n", cel);
      break;
    case 2:
      printf("Digite a quantidade de chuva em polegadas:\n");
      scanf("%f", &pol);

      mil = pol * 25.4;

      printf("\nA quantidade de chuva em milímetros é: %f\n\n", mil);
      break;      
  }

  system("pause");
  return 0;
}