#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include "todos.h"

int main(void) {
  setlocale(LC_ALL, "Portuguese");

  int res;
  printf("|-------- MENU --------|\n");
  printf("|2 - Exercício 02      |\n");
  printf("|3 - Exercício 03      |\n");
  printf("|4 - Exercício 04      |\n");
  printf("|5 - Exercício 05      |\n");
  printf("|6 - Exercício 06      |\n");
  printf("|7 - Exercício 07      |\n");
  printf("|8 - Exercício 08      |\n");
  printf("|----------------------|\n\n");
  printf("Digite o número correspondente ao exercício:\n");

  scanf("%d", &res);
  printf("\n");

  while(res < 2 || res > 8) {
    printf("Digite um valor válido:\n");
    scanf("%d", &res);
    printf("\n");
  }

  printf("---------- Exercício 0%d ----------\n\n", res);

  switch (res) {
    case 2:
      ex02();
      break;

    case 3:
      ex03();
      break;

    case 4:
      ex04();
      break;

    case 5:
      ex05();
      break;

    case 6:
      ex06();
      break;

    case 7:
      ex07();
      break;

    case 8:
      ex08();
      break;
  }

  printf("\n\n");

  system("pause");
  return 0;
}