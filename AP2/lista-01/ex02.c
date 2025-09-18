#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main(void) {
  setlocale(LC_ALL, "Portuguese");

  int res;

  printf("|---- MENU ----|\n");
  printf("|1 - Laranja   |\n");
  printf("|2 - Rosa      |\n");
  printf("|3 - Amarelo   |\n");
  printf("|4 - Azul      |\n");
  printf("|--------------|\n\n");

  printf("Digite o número correspondente a cor:\n");
  scanf("%d", &res);

  switch (res) {
    case 1:
      printf("\nR$25,00\n\n");
      break;
    case 2:
      printf("\nR$35,00\n\n");
      break;
    case 3:
      printf("\nR$45,00\n\n");
      break;
    case 4:
      printf("\nR$55,00\n\n");
      break;
  }

  system("pause");
  return 0;
}