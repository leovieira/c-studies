#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main(void) {
  setlocale(LC_ALL, "Portuguese");

  int a=0, b=0;

  printf("%d\n", ++a); // Incrementa e depois printa
  printf("%d\n\n", a);

  printf("%d\n", b++); // Printa e depois incrementa
  printf("%d\n\n", b);

  system("pause");
  return 0;
}