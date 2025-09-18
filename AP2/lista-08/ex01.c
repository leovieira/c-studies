#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <string.h>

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

  struct Pacientes {
    char nome[50], sexo;
    int idade;
    float altura, peso;
  };

  int vls[3], i, indices[5], qtd_indices;
  float pesos[5];
  char frase[100], carac;
  struct Pacientes p[5];

  switch (res) {
    case 2:
      printf("Digite 3(três) valores:\n");
      scanf("%d %d %d", &vls[0], &vls[1], &vls[2]);

      ex02(vls);

      printf("\nA ordem decrescente é: %d %d %d", vls[0], vls[1], vls[2]);
      break;

    case 3:
      printf("Digite uma frase:\n");
      fflush(stdin);
      scanf("%[^\n]", frase);

      printf("\nDigite um caractere:\n");
      fflush(stdin);
      scanf("%c", &carac);

      cifra(frase, carac);

      printf("\nA nova frase é:\n");
      printf("%s", frase);
      break;

    case 4:
      for (i = 0; i < 5; i++) {
        printf("# Paciente %d\n", i+1);
        printf("Digite o nome: ");
        fflush(stdin);
        scanf("%s", p[i].nome);

        printf("Digite a idade: ");
        fflush(stdin);
        scanf("%d", &p[i].idade);

        printf("Digite o sexo (m - masculino | f - feminino): ");
        fflush(stdin);
        scanf("%c", &p[i].sexo);

        printf("Digite a altura: ");
        fflush(stdin);
        scanf("%f", &p[i].altura);

        printf("Digite o peso: ");
        fflush(stdin);
        scanf("%f", &p[i].peso);
        printf("\n");
      }

      printf("-----------------------------------------\n\n");

      printf("# %s possui o maior peso.\n", p[a(p, 5)].nome);

      if (b(p, 5, indices, &qtd_indices) == 0) {
        if (qtd_indices > 0) {
          printf("\n# Acima do peso ideal:");

          for (i = 0; i < qtd_indices; i++) {
            printf("\n  Nome: %s\n", p[indices[i]].nome);
            printf("  Idade: %d\n", p[indices[i]].idade);
          }
        }
      } else {
        printf("\nOops... ocorreu algum erro!\n");
      }

      if (c(p, 5, indices, &qtd_indices, pesos) == 0) {
        if (qtd_indices > 0) {
          printf("\n# Abaixo do peso ideal:");

          for (i = 0; i < qtd_indices; i++) {
            printf("\n  Nome: %s\n", p[indices[i]].nome);
            printf("  Peso ideal: %.2f\n", pesos[indices[i]]);
          }
        }
      } else {
        printf("\nOops... ocorreu algum erro!");
      }
      break;
  }

  printf("\n\n");

  system("pause");
  return 0;
}