#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <string.h>

typedef struct FichaCliente {
  char nome[50], endereco[50], email[50], cpf[50], sexo[50], data_nasc[50];
  int idade;
  float altura, peso, imc;
} cliente;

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
  printf("\nIMC: %f", c1.imc);

  printf("\n\nDigite o ID:\n");
  scanf("%[^\n]", id);
  fflush(stdin);

  if (strcmp(id, c1.nome) == 0) {
    printf("\nO ID é igual ao nome!\n\n");
  } else {
    printf("\nO ID é diferente do nome!\n\n");
  }

  system("pause");
  return 0;
}