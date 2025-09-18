#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main(void) {
  setlocale(LC_ALL, "Portuguese");

  int n1, n2, n3;
  float media;

  printf("Digite a N1 do aluno:\n");
  scanf("%d", &n1);

  printf("\nDigite a N2 do aluno:\n");
  scanf("%d", &n2);

  printf("\nDigite a N3 do aluno:\n");
  scanf("%d", &n3);

  media = (n1 + n2 + n3) / 3;

  if (media >= 50) {
    if (media > 64) {
      printf("\nO aluno será aprovado por média!\n\n");
    } else {
      printf("\nO aluno fará prova final!\n\n");
    }
  } else {
    printf("\nO aluno será reprovado!\n\n");
  }

  system("pause");
  return 0;
}