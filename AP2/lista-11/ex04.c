#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <locale.h>

struct dados {
  char nome[50];
  int idade;
  float peso;
};

int main(void) {
  setlocale(LC_ALL, "Portuguese");

  struct dados d = {"Leonardo Vieira", 19, 72.6};
  FILE *arq1, *arq2;

  arq1 = fopen("arq1.txt", "w");
  arq2 = fopen("arq2.bin", "wb");

  if (arq1 == NULL || arq2 == NULL) {
    printf("Oops... algo deu errado!\n\n");
    system("pause");
    exit(1);
  }

  fprintf(arq1, "%s, %d, %f", d.nome, d.idade, d.peso);
  fwrite(&d, sizeof(struct dados), 1, arq2);

  fclose(arq1);
  fclose(arq2);

  system("pause");
  return 0;
}