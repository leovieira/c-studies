#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <locale.h>

int main(void) {
  setlocale(LC_ALL, "Portuguese");

  char str[50];

  printf("Digite uma frase:\n");
  fflush(stdin);
  scanf("%[^\n]", str);
  printf("\n");

  FILE *arq;
  arq = fopen("minusculo.txt", "w");

  if (arq == NULL) {
    printf("Oops... algo deu errado!\n\n");
    system("pause");
    exit(1);
  }

  int i = 0;

  while (str[i] != '\0') {
    if (str[i] >= 65 && str[i] <= 90) {
      fputc((char)(str[i]+32), arq);
    } else {
      fputc(str[i], arq);
    }

    i++;
  }

  fclose(arq);

  FILE *arq2;

  arq = fopen("minusculo.txt", "r");
  arq2 = fopen("maiusculo.txt", "w");

  if (arq == NULL || arq2 == NULL) {
    printf("Oops... algo deu errado!\n\n");
    system("pause");
    exit(1);
  }

  char carac = fgetc(arq);

  while (carac != EOF) {
    if (carac >= 97 && carac <= 122) {
      fputc((char)(carac-32), arq2);
    } else {
      fputc(carac, arq2);
    }

    carac = fgetc(arq);
  }

  fclose(arq);
  fclose(arq2);

  system("pause");
  return 0;
}