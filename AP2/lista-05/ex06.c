#include <stdio.h>
#include <string.h>

#include "ex06.h"

struct Filial {
  int num_filial;
  char nome_filial[50];
};

struct Funcionario {
  int num_filial, codigo_funcionario;
  char nome_funcionario[50], cargo;
  float salario;
};

void cadastro() {
  int i, j, num, comp;
  float gasto_filial = 0, gasto_total = 0;

  struct Filial filiais[4];
  struct Funcionario funcionarios[8];

  for (i = 0; i < 4; i++) {
    printf("---- Filial %d ----\n", i + 1);

    do {
      printf("Número: ");
      scanf("%d", &num);

      comp = 0;

      for (j = 0; j < 4; j++) {
        if (num == filiais[j].num_filial) {
          comp = 1;
          break;
        }
      }

      if (comp == 1) {
        printf("Número já utilizado!\n");
      }
    } while(comp == 1);

    filiais[i].num_filial = num;

    printf("Nome: ");
    scanf("%s", filiais[i].nome_filial);
    fflush(stdin);
    printf("\n");
  }

  for (i = 0; i < 8; i++) {
    printf("---- Funcionário %d ----\n", i + 1);

    do {
      printf("Número da filial: ");
      scanf("%d", &num);

      comp = 0;

      for (j = 0; j < 4; j++) {
        if (num == filiais[j].num_filial) {
          comp = 1;
          break;
        }
      }

      if (comp == 0) {
        printf("Filial não cadastrada!\n");
      }
    } while(comp == 0);

    funcionarios[i].num_filial = num;

    do {
      printf("Código: ");
      scanf("%d", &num);

      comp = 0;

      for (j = 0; j < 8; j++) {
        if (num == funcionarios[j].codigo_funcionario) {
          comp = 1;
          break;
        }
      }

      if (comp == 1) {
        printf("Código já utilizado!\n");
      }
    } while(comp == 1);

    funcionarios[i].codigo_funcionario = num;

    printf("Nome: ");
    scanf("%s", funcionarios[i].nome_funcionario);
    fflush(stdin);

    printf("Cargo (g - gerente | v - vendedor): ");
    scanf("%c", &funcionarios[i].cargo);
    fflush(stdin);

    printf("Salário: ");
    scanf("%f", &funcionarios[i].salario);
    printf("\n");
  }

  printf("----------------------------\n\n");

  for (i = 0; i < 4; i++){
    printf("---- Filial %d ----\n", i + 1);
    printf("Número: %d\n", filiais[i].num_filial);
    printf("Nome: %s\n", filiais[i].nome_filial);

    gasto_filial = 0;

    for (j = 0; j < 8; j++) {
      if (funcionarios[j].num_filial == filiais[i].num_filial) {
        if (funcionarios[j].cargo == 'g') {
          printf("Gerente: %s\n", funcionarios[j].nome_funcionario);
          gasto_filial += funcionarios[j].salario;
          break;
        }
      }
    }

    for (j = 0; j < 8; j++) {
      if (funcionarios[j].num_filial == filiais[i].num_filial) {
        if (funcionarios[j].cargo == 'v') {
          printf("Vendedor: %s\n", funcionarios[j].nome_funcionario);
          gasto_filial += funcionarios[j].salario;
          break;
        }
      }
    }

    gasto_total += gasto_filial;

    printf("Gasto: R$ %.2f\n\n", gasto_filial);
  }

  printf("# Gasto total: R$ %.2f", gasto_total);
}