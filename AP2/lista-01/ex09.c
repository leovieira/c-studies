#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main(void) {
  setlocale(LC_ALL, "Portuguese");

  int m[4][4], i, j, cont = 0, soma = 0;

  for (i = 0; i <= 3; i++) {
    for (j = 0; j <= 3; j++) {
      printf("Digite um valor para a posição %dx%d da matriz:\n", i + 1, j + 1);
      scanf("%d", &m[i][j]);
      printf("\n");

      soma += m[i][j];

      if (j <= i - 1 && m[i][j] == 0) {
        cont++;
      }
    }
  }

  if (cont == 6 && soma != 0) {
    printf("A matriz informada é triangular superior!\n\n");
  } else {
    printf("A matriz informada não é triangular superior!\n\n");
  }

  system("pause");
  return 0;
}