#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <locale.h>

int main(void) {
  setlocale(LC_ALL, "Portuguese");

  FILE *arq1, *arq2, *arq3;
  char carac;

  arq1 = fopen("nome.txt", "r");
  arq2 = fopen("sobrenome.txt", "r");
  arq3 = fopen("nomecompleto.txt", "w");

  if (arq1 == NULL || arq2 == NULL || arq3 == NULL) {
    printf("Oops... algo deu errado!\n\n");
    system("pause");
    exit(1);
  }

  carac = fgetc(arq1);
  while (carac != EOF) {
    fputc(carac, arq3);
    carac = fgetc(arq1);
  }

  carac = fgetc(arq2);
  while (carac != EOF) {
    fputc(carac, arq3);
    carac = fgetc(arq2);
  }

  fclose(arq1);
  fclose(arq2);
  fclose(arq3);

  system("pause");
  return 0;
}