#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main(void) {
  setlocale(LC_ALL, "Portuguese");

  char str1[20], str2[20], str3[40];
  int i = 0, cont = 0;

  printf("Digite a 1º string:\n");
  scanf("%s", str1);

  printf("\nDigite a 2º string:\n");
  scanf("%s", str2);

  while (str1[i] != '\0') {
    str3[i] = str1[i];
    cont++;
    i++;
  }

  i = 0;

  while (str2[i] != '\0') {
    str3[cont + i] = str2[i];
    i++;
  }

  str3[cont + i] = '\0';

  printf("\nConcatenado: %s", str3);

  printf("\n\n");

  system("pause");
  return 0;
}