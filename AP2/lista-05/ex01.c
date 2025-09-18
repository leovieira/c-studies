#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

#include "ex02.h"
#include "ex03.h"
#include "ex04.h"
#include "ex05.h"
#include "ex06.h"

int main(void) {
  setlocale(LC_ALL, "Portuguese");

  int res;
  printf("|-------- MENU --------|\n");
  printf("|2 - Exercício 02      |\n");
  printf("|3 - Exercício 03      |\n");
  printf("|4 - Exercício 04      |\n");
  printf("|5 - Exercício 05      |\n");
  printf("|6 - Exercício 06      |\n");
  printf("|----------------------|\n\n");
  printf("Digite o número correspondente ao exercício:\n");

  scanf("%d", &res);
  printf("\n");

  while(res < 2 || res > 6) {
    printf("Digite um valor válido:\n");
    scanf("%d", &res);
    printf("\n");
  }

  printf("---------- Exercício 0%d ----------\n\n", res);

  switch (res) {
    case 2:
      ordena();
      break;

    case 3:
      if (medida_retangulo() == 1) {
        printf("\nÉ quadrado!");
      } else {
        printf("\nÉ retângulo!");
      }
      break;

    case 4:
      media();
      break;

    case 5:
      mdc();
      break;

    case 6:
      cadastro();
      break;
  }

  printf("\n\n");

  system("pause");
  return 0;
}