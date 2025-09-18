#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

#include "ex02.h"
#include "ex03.h"
#include "ex04.h"
#include "ex05.h"

int main(void) {
  setlocale(LC_ALL, "Portuguese");

  int res;
  printf("|-------- MENU --------|\n");
  printf("|2 - Exercício 02      |\n");
  printf("|3 - Exercício 03      |\n");
  printf("|4 - Exercício 04      |\n");
  printf("|5 - Exercício 05      |\n");
  printf("|----------------------|\n\n");
  printf("Digite o número correspondente ao exercício:\n");

  scanf("%d", &res);
  printf("\n");

  while(res < 2 || res > 5) {
    printf("Digite um valor válido:\n");
    scanf("%d", &res);
    printf("\n");
  }

  system("cls");
  printf("---------- Exercício 0%d ----------\n\n", res);

  struct TabEstacionamento {
    float horas, taxa;
  };

  int num, v1, v2, v3, base, expoente, i;
  float total_horas, total_taxa;
  struct TabEstacionamento tab_est[3];

  switch (res) {
    case 2:
      printf("Digite um número: ");
      scanf("%d", &num);

      if (primo(num) == 1) {
        printf("\nO número %d é primo!", num);
      } else {
        printf("\nO número %d não é primo!", num);
      }
      break;

    case 3:
      printf("Digite o 1º valor: ");
      scanf("%d", &v1);

      printf("Digite o 2º valor: ");
      scanf("%d", &v2);

      printf("Digite o 3º valor: ");
      scanf("%d", &v3);

      printf("\nO resultado da operação é: %d", formula(v1, v2, v3));
      break;

    case 4:
      printf("Digite o valor da base: ");
      scanf("%d", &base);

      printf("Digite o valor do expoente: ");
      scanf("%d", &expoente);

      printf("\nO resultado de %d^%d equivale à: ", base, expoente);
      printf("%d", potencialInt(base, expoente));
      break;

    case 5:
      for (i = 0; i < 3; i++) {
        printf("Digite o tempo(h) que o %dº carro ficou estacionado: ", i+1);
        scanf("%f", &tab_est[i].horas);

        tab_est[i].taxa = calculaTaxa(tab_est[i].horas);
        total_horas += tab_est[i].horas;
        total_taxa += tab_est[i].taxa;
      }

      printf("Carro        Horas        Taxas\n");
      for (i = 0; i < 3; i++) {
        printf("  %d          %.2f         %.2f\n", i+1, tab_est[i].horas, tab_est[i].taxa);
      }

      printf("Total        %.2f        %.2f", total_horas, total_taxa);
      break;
  }

  printf("\n\n");

  system("pause");
  return 0;
}