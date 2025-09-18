#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
  FILE *arq;

  arq = fopen("arq2.bin", "rb");
  if (arq == NULL) {
    printf("Oops... algo deu errado!\n\n");
    system("pause");
    exit(1);
  }

  char nome[50], sep[3];
  int idade;
  float peso;

  fread(nome, sizeof(nome), 1, arq);
  fread(sep, sizeof(sep), 1, arq);
  fread(&idade, sizeof(idade), 1, arq);
  fread(sep, sizeof(sep), 1, arq);
  fread(&peso, sizeof(peso), 1, arq);

  printf("%s%s%d%s%f\n\n", nome, sep, idade, sep, peso);

  system("pause");
  return 0;
}