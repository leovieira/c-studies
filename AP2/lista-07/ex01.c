#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

#include "ex02.h"
#include "ex03.h"
#include "ex04.h"

int main(void) {
  setlocale(LC_ALL, "Portuguese");

  int res;
  printf("|-------- MENU --------|\n");
  printf("|2 - Exercício 02      |\n");
  printf("|3 - Exercício 03      |\n");
  printf("|4 - Exercício 04      |\n");
  printf("|----------------------|\n\n");
  printf("Digite o número correspondente ao exercício:\n");

  scanf("%d", &res);
  printf("\n");

  while(res < 2 || res > 4) {
    printf("Digite um valor válido:\n");
    scanf("%d", &res);
    printf("\n");
  }

  system("cls");
  printf("---------- Exercício 0%d ----------\n\n", res);

  int a, b, c, faltas, aulas;
  float p1, p2, p3, media;
  char situacao;

  switch (res) {
    case 2:
      printf("Digite 3(três) valores:\n");
      scanf("%d %d %d", &a, &b, &c);

      ex02(&a, &b, &c);

      printf("\nA ordem crescente é: %d %d %d", a, b, c);
      break;

    case 3:
      printf("Digite 2(dois) números:\n");
      scanf("%d %d", &a, &b);

      ex03(&a, &b);

      printf("\na = %d; b = %d;", a, b);
      break;

    case 4:
      printf("Digite a nota da 1º prova: ");
      scanf("%f", &p1);

      printf("Digite a nota da 2º prova: ");
      scanf("%f", &p2);

      printf("Digite a nota da 3º prova: ");
      scanf("%f", &p3);

      printf("Digite o número de faltas: ");
      scanf("%d", &faltas);

      printf("Digite o número de aulas: ");
      scanf("%d", &aulas);

      situacao = ex04(p1, p2, p3, faltas, aulas, &media);

      printf("\nSituação: ");

      if (situacao == 'a') {
        printf("Aprovado!");
      }

      if (situacao == 'b') {
        printf("Recuperação!");
      }

      if (situacao == 'c') {
        printf("Reprovado!");
      }
      break;
  }

  printf("\n\n");

  system("pause");
  return 0;
}