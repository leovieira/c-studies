#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

struct DadosAluno {
  int media, idade;
};

int main(void) {
  setlocale(LC_ALL, "Portuguese");

  struct DadosAluno x = { 80, 18 };
  struct DadosAluno y;

  printf("Digite a média do aluno:\n");
  scanf("%d", &y.media);

  printf("\nDigite a idade do aluno:\n");
  scanf("%d", &y.idade);

  printf("\n---- Aluno 01 ----\n");
  printf("Média: %d\n", x.media);
  printf("Idade: %d\n", x.idade);

  printf("\n---- Aluno 02 ----\n");
  printf("Média: %d\n", y.media);
  printf("Idade: %d\n\n", y.idade);

  system("pause");
  return 0;
}