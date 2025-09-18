#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <string.h>

typedef struct FichaCliente {
  char nome[50], endereco[50], email[50], cpf[50], sexo[50], data_nasc[50];
  int idade;
  float altura, peso, imc;
} cliente;

int verifica_cpf(char cpf[50]) {
  char cpfNums[50], digito1, digito2;
  int i = 0, j = 0, soma = 0, resto = 0;

  for (i = 0; i < strlen(cpf); i++) {
    if (cpf[i] != '.' && cpf[i] != '-') {
      cpfNums[j] = cpf[i];
      j++;
    }
  }

  cpfNums[j] = '\0';

  if (strlen(cpfNums) == 11) {
    digito1 = cpfNums[9];
    digito2 = cpfNums[10];

    // Validação de CPFs inválidos conhecidos
    if (
        cpfNums[0] == cpfNums[1] && cpfNums[1] == cpfNums[2] && cpfNums[2] == cpfNums[3] &&
        cpfNums[3] == cpfNums[4] && cpfNums[4] == cpfNums[5] && cpfNums[5] == cpfNums[6] &&
        cpfNums[6] == cpfNums[7] && cpfNums[7] == cpfNums[8] && cpfNums[8] == digito1 &&
        digito1 == digito2
      ) {
      return 1;
    } else {
      // Validação do primeiro dígito
      j = 10;

      for (i = 0; i < strlen(cpfNums) - 2; i++) {
        soma += ((int)cpfNums[i]-48) * j;
        j--;
      }

      resto = (soma * 10) % 11;

      if (resto == 10) {
        resto = 0;
      }

      if (resto == ((int)digito1-48)) {
        // Validação do segundo dígito
        j = 11;
        soma = 0;

        for (i = 0; i < strlen(cpfNums) - 1; i++) {
          soma += ((int)cpfNums[i]-48) * j;
          j--;
        }

        resto = (soma * 10) % 11;

        if (resto == 10) {
          resto = 0;
        }

        if (resto == ((int)digito2-48)) {
          return 0;
        } else {
          return 1;
        }
      } else {
        return 1;
      }
    }
  } else {
    return 1;
  }
}

int main(void) {
  setlocale(LC_ALL, "Portuguese");

  cliente c1;
  char id[30];

  printf("---------- Ficha de Cliente ----------\n");

  printf("Digite o nome: ");
  scanf("%[^\n]", c1.nome);
  fflush(stdin);

  printf("Digite o endereço: ");
  scanf("%[^\n]", c1.endereco);
  fflush(stdin);

  printf("Digite o e-mail: ");
  scanf("%[^\n]", c1.email);
  fflush(stdin);

  printf("Digite a idade: ");
  scanf("%d", &c1.idade);
  fflush(stdin);

  printf("Digite o CPF: ");
  scanf("%[^\n]", c1.cpf);
  fflush(stdin);

  while (verifica_cpf(c1.cpf) == 1) {
    printf("Digite um CPF válido: ");
    scanf("%[^\n]", c1.cpf);
    fflush(stdin);
  }

  printf("Digite o sexo: ");
  scanf("%[^\n]", c1.sexo);
  fflush(stdin);

  printf("Digite a data de nascimento (dd/mm/yyyy): ");
  scanf("%[^\n]", c1.data_nasc);
  fflush(stdin);

  printf("Digite a altura: ");
  scanf("%f", &c1.altura);
  fflush(stdin);

  printf("Digite o peso: ");
  scanf("%f", &c1.peso);
  fflush(stdin);

  c1.imc = c1.peso / (c1.altura * c1.altura);

  printf("\n---------- Ficha de Cliente ----------");

  printf("\nNome: %s", c1.nome);
  printf("\nEndereço: %s", c1.endereco);
  printf("\nE-mail: %s", c1.email);
  printf("\nIdade: %d", c1.idade);
  printf("\nCPF: %s", c1.cpf);
  printf("\nSexo: %s", c1.sexo);
  printf("\nData de nascimento (dd/mm/yyyy): %s", c1.data_nasc);
  printf("\nAltura: %f", c1.altura);
  printf("\nPeso: %f", c1.peso);
  printf("\nIMC: %f\n\n", c1.imc);

  system("pause");
  return 0;
}