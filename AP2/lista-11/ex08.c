#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <locale.h>

struct aluno {
  int matricula;
  char nome[50], curso[50];
  float n1, n2;
};

int atu() {
  struct aluno al;
  int matricula;

  printf("Digite a matrícula para realizar a busca:\n");
  scanf("%d", &matricula);
  printf("\n");

  FILE *arq;

  arq = fopen("ALUNOS.bin", "rb+");

  if (arq == NULL) {
    printf("Oops... algo deu errado!\n\n");
    system("pause");
    exit(1);
  }

  int cont = 0, enc = 0;

  while (fread(&al, sizeof(struct aluno), 1, arq) != 0) {
    if (al.matricula == matricula) {
      enc = 1;
      break;
    }
    cont++;
  }

  if (enc) {
    printf("Matrícula: %d\n", al.matricula);
    printf("Nome: %s\n", al.nome);
    printf("Curso: %s\n", al.curso);
    printf("1º nota: %f\n", al.n1);
    printf("2º nota: %f\n", al.n2);

    char res;

    printf("\nO aluno está correto? (s - sim) (n - não)\n");
    fflush(stdin);
    scanf("%c", &res);

    if (res == 's' || res == 'S') {
      printf("\nDigite o novo valor da 1º nota:\n");
      scanf("%f", &al.n1);

      printf("\nDigite o novo valor da 2º nota:\n");
      scanf("%f", &al.n2);

      fseek(arq, cont * sizeof(struct aluno), SEEK_SET);
      fwrite(&al, sizeof(struct aluno), 1, arq);
    }
  } else {
    printf("Não foi possível encontrar o aluno!\n");
  }

  fclose(arq);

  return 0;
}

int main(void) {
  setlocale(LC_ALL, "Portuguese");

  char res = 's';

  printf("---- ATUALIZAR ALUNOS ----\n\n");

  while (res == 's' || res == 'S') {
    atu();

    printf("\nDeseja atualizar mais alunos? (s - sim) (n - não)\n");
    fflush(stdin);
    scanf("%c", &res);
    printf("\n");
  }

  system("pause");
  return 0;
}