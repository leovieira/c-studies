#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
  system("chcp 65001");
  system("cls");

  char nome[50];
  int matricula;
  double notas[4];

  strcpy(nome, "Leonardo P. Vieira");
  matricula = 202001734;
  notas[0] = 48.5;
  notas[1] = 80.0;
  notas[2] = 62.7;
  notas[3] = 53.9;

  double total = 0, media = 0;

  for (int i = 0; i < 4; i++) {
    total += notas[i];
  }

  media = total / 4;

  printf("Nome: %s\n", nome);
  printf("Matrícula: %d\n", matricula);
  printf("Média: %.2f\n", media);
  printf("Situação: ");

  if (media >= 60) {
    printf("Aprovado");
  } else {
    printf("Reprovado");
  }

  printf("\n\n");
  system("pause");
}
