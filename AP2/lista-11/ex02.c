#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main(void) {
  setlocale(LC_ALL, "Portuguese");

  int result;
  result = rename("dados.txt", "MATRICULADOS.txt");

  if (!result) {
    printf("Arquivo renomeado com sucesso!");
  } else {
    printf("Falha ao renomear arquivo!");
  }

  printf("\n\n");

  system("pause");
  return 0;
}