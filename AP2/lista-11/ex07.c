#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <locale.h>

struct aluno {
  int matricula;
  char nome[50], curso[50];
  float n1, n2;
};

int cad() {
  struct aluno al;

  printf("Digite a matrícula:\n");
  scanf("%d", &al.matricula);

  printf("\nDigite o nome:\n");
  fflush(stdin);
  scanf("%[^\n]", al.nome);

  printf("\nDigite o curso:\n");
  fflush(stdin);
  scanf("%[^\n]", al.curso);

  printf("\nDigite a 1º nota:\n");
  fflush(stdin);
  scanf("%f", &al.n1);

  printf("\nDigite a 2º nota:\n");
  fflush(stdin);
  scanf("%f", &al.n2);

  FILE *arq;

  arq = fopen("ALUNOS.bin", "ab");

  if (arq == NULL) {
    printf("Oops... algo deu errado!\n\n");
    system("pause");
    exit(1);
  }

  fwrite(&al, sizeof(struct aluno), 1, arq);

  fclose(arq);

  return 0;
}

int main(void) {
  setlocale(LC_ALL, "Portuguese");

  char res = 's';

  printf("---- CADASTRO DE ALUNOS ----\n\n");

  while (res == 's' || res == 'S') {
    cad();

    printf("\nDeseja cadastrar mais alunos? (s - sim) (n - não)\n");
    fflush(stdin);
    scanf("%c", &res);
    printf("\n");
  }

  system("pause");
  return 0;
}