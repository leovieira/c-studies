#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct dados {
  char nome[50];
  int idade;
  float peso;
};

int main() {
  struct dados d;
  FILE *arq;

  arq = fopen("arq2.bin", "rb");
  if (arq == NULL) {
    printf("Oops... algo deu errado!\n\n");
    system("pause");
    exit(1);
  }

  fread(&d, sizeof(struct dados), 1, arq);
  printf("%s, %d, %f\n\n", d.nome, d.idade, d.peso);

  system("pause");
  return 0;
}