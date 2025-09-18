#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main(void) {
  setlocale(LC_ALL, "Portuguese");

  char str[20];
  int i = 0, cont = 0;

  printf("Digite algo:\n");
  scanf("%[^\n]", str);

  while (str[i] != '\0') {
    if (str[i] == 'a') {
      cont++;
    }

    i++;
  }

  printf("\n");

  if (cont > 1) {
    printf("A string informada possui %d vogais 'a'.", cont);
  } else if (cont == 1) {
    printf("A string informada possui %d vogal 'a'.", cont);
  } else {
    printf("A string informada não possui nenhuma vogal 'a'.");
  }

  printf("\n\n");

  system("pause");
  return 0;
}