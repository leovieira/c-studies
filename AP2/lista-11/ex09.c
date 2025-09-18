#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <locale.h>

struct aluno {
  int matricula;
  char nome[50], curso[50];
  float n1, n2;
};

int ver() {
  struct aluno al;

  FILE *arq1, *arq2;

  arq1 = fopen("ALUNOS.bin", "rb");
  arq2 = fopen("APROVADOS.bin", "ab");

  if (arq1 == NULL || arq2 == NULL) {
    printf("Oops... algo deu errado!\n\n");
    system("pause");
    exit(1);
  }

  while (fread(&al, sizeof(struct aluno), 1, arq1) != 0) {
    float media;
    media = (al.n1 + al.n2) / 2;

    if (media >= 50) {
      fwrite(&al, sizeof(struct aluno), 1, arq2);
    }
  }

  fclose(arq1);
  fclose(arq2);

  return 0;
}

int main(void) {
  setlocale(LC_ALL, "Portuguese");

  ver();

  printf("Os alunos aprovados foram gravados no arquivo APROVADOS.txt\n\n");

  system("pause");
  return 0;
}