#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <string.h>

struct Cadastro {
  char nome[50], rua[50], cpf[50];
  int numero;
  float saldo;
};

int main(void) {
  setlocale(LC_ALL, "Portuguese");

  struct Cadastro p[5];
  int i;

  strcpy(p[0].nome, "Bruno Gustavo Benjamin Campos");
  strcpy(p[0].rua, "Rua Moacir Matos Cordeiro");
  p[0].numero = 763;
  strcpy(p[0].cpf, "760.568.950-09");
  p[0].saldo = 4250.80;

  for (i = 1; i < 5; i++) {
    printf("---- CADASTRO %d ----\n", i + 1);
    printf("Nome: ");
    scanf("%[^\n]", p[i].nome);
    fflush(stdin);

    printf("Rua: ");
    scanf("%[^\n]", p[i].rua);
    fflush(stdin);

    printf("Número: ");
    scanf("%d", &p[i].numero);
    fflush(stdin);

    printf("CPF: ");
    scanf("%[^\n]", p[i].cpf);
    fflush(stdin);

    printf("Saldo: ");
    scanf("%f", &p[i].saldo);
    fflush(stdin);
    printf("\n");
  }

  printf("------------------------------------------------\n\n");
  for (i = 0; i < 5; i++) {
    printf("---- CADASTRO %d ----", i + 1);
    printf("\nNome: %s", p[i].nome);
    printf("\nRua: %s", p[i].rua);
    printf("\nNúmero: %d", p[i].numero);
    printf("\nCPF: %s", p[i].cpf);
    printf("\nSaldo: %f", p[i].saldo);
    printf("\n\n");
  }

  system("pause");
  return 0;
}