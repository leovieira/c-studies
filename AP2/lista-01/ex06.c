#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main(void) {
  setlocale(LC_ALL, "Portuguese");

  printf("---- TIPO ----|---- TAMANHO ----\n");
  printf("char          | %d bytes        \n", sizeof(char));
  printf("int           | %d bytes        \n", sizeof(int));
  printf("float         | %d bytes        \n", sizeof(float));
  printf("double        | %d bytes        \n\n", sizeof(double));

  system("pause");
  return 0;
}