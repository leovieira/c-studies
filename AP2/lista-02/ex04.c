#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main(void) {
  setlocale(LC_ALL, "Portuguese");

  char str1[20], str2[20];
  int i = 0, j = 0, cont = 0, dif = 0;

  printf("Digite uma string:\n");
  scanf("%[^\n]", str1);

  while (str1[i] != '\0') {
    cont++;

    i++;
  }

  for (i = cont - 1; i >= 0; i--) {
    str2[j] = str1[i];
    j++;
  }

  for (i = 0; i < cont; i++) {
    if (str1[i] != str2[i]) {
      dif++;
    }
  }

  printf("\n");

  if (dif == 0) {
    printf("A string informada é um palíndromo.");
  } else {
    printf("A string informada não é um palíndromo.");
  }

  printf("\n\n");

  system("pause");
  return 0;
}