#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main(void) {
  setlocale(LC_ALL, "Portuguese");

  FILE *arq;
  char carac;
  int cont = 0;

  arq = fopen("dados.txt", "r");
  if (arq == NULL) {
    printf("Oops... algo deu errado!\n\n");
    system("pause");
    exit(1);
  }

  carac = fgetc(arq);
  while (carac != EOF) {
    if (carac == '\n') {
      cont++;
    }

    carac = fgetc(arq);
  }

  fclose(arq);

  printf("O total de linhas do arquivo é: %d\n\n", cont+1);

  system("pause");
  return 0;
}