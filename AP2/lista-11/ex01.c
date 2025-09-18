#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main(void) {
  setlocale(LC_ALL, "Portuguese");

  FILE *arq;
  int i;

  arq = fopen("dados.txt", "w");
  if (arq == NULL) {
    printf("Oops... algo deu errado!\n\n");
    system("pause");
    exit(1);
  }

  for (i = 0; i <= 100; i = i + 5) {
    fprintf(arq, "%d\n", i);
  }

  fclose(arq);

  system("pause");
  return 0;
}