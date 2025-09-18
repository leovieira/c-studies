#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <locale.h>

int main(void) {
  setlocale(LC_ALL, "Portuguese");

  FILE *arq1, *arq2;
  char nome[50] = "Leonardo Vieira";
  int idade = 19;
  float peso = 72.6;

  arq1 = fopen("arq1.txt", "w");
  arq2 = fopen("arq2.bin", "wb");

  if (arq1 == NULL || arq2 == NULL) {
    printf("Oops... algo deu errado!\n\n");
    system("pause");
    exit(1);
  }

  fprintf(arq1, "%s, %d, %f", nome, idade, peso);

  char sep[3] = ", ";
  fwrite(nome, sizeof(nome), 1, arq2);
  fwrite(sep, sizeof(sep), 1, arq2);
  fwrite(&idade, sizeof(idade), 1, arq2);
  fwrite(sep, sizeof(sep), 1, arq2);
  fwrite(&peso, sizeof(peso), 1, arq2);

  fclose(arq1);
  fclose(arq2);

  system("pause");
  return 0;
}