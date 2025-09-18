#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <string.h>

int main(void) {
  setlocale(LC_ALL, "Portuguese");

  char str[50];
  int res, i;

  printf("Digite algo:\n");
  scanf("%[^\n]", str);

  printf("\n|------------------- MENU -------------------|\n");
  printf("|1 - Exibir o tamanho da string.             |\n");
  printf("|2 - Escrever a string de trás para frente.  |\n");
  printf("|--------------------------------------------|\n\n");

  printf("O que deseja fazer?\n");
  scanf("%d", &res);
  printf("\n");

  switch (res) {
    case 1:
      printf("%d caracteres", strlen(str));
      break;
    case 2:
      for (i = strlen(str) - 1; i >= 0; i--) {
        printf("%c", str[i]);
      }
      break;
    default:
      printf("Opção inválida!");
  }

  printf("\n\n");

  system("pause");
  return 0;
}