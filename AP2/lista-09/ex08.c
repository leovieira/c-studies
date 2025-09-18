#include <stdio.h>
#include <string.h>
#include "todos.h"

int palindromo(char str[50], int x, int y) {
  if (str[x] != str[y])
    return 0;

  if (x == y || x == y-1 || x == y+1)
    return str[x] == str[y] ? 1 : 0;
  else
    return palindromo(str, x+1, y-1);
}

void ex08() {
  char frase[50];
  int i = 0, j = 0;

  printf("Digite uma frase:\n");
  fflush(stdin);
  scanf("%[^\n]", frase);

  while (frase[i] != '\0') {
    if (frase[i] != ' ')
      frase[j++] = frase[i];

    i++;
  }

  frase[j] = '\0';

  if (palindromo(frase, 0, j-1))
    printf("\nA frase é um palíndromo!");
  else
    printf("\nA frase não é um palíndromo!");
}