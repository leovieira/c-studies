#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <string.h>

int main(void) {
  setlocale(LC_ALL, "Portuguese");

  char str1[20];
  char str2[20];

  printf("Digite uma palavra:\n");
  scanf("%s", str1);

  strcpy(str2, str1);

  printf("\nString 1: %s\n", str1);
  printf("String 2: %s\n\n", str2);

  system("pause");
  return 0;
}