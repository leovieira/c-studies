#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <string.h>

struct id {
  char nome[50], cpf[50];
};

struct imv {
  struct id ident;
  float capital, i;
  int tempo;
};

int main(void) {
  setlocale(LC_ALL, "Portuguese");

  struct imv p[5];
  int i;
  float juros, montante;

  for (i = 0; i < 5; i++) {
    printf("---- PROPRIETÁRIO %d ----\n", i + 1);
    printf("Digite o nome: ");
    scanf("%[^\n]", p[i].ident.nome);
    fflush(stdin);

    printf("Digite o CPF: ");
    scanf("%[^\n]", p[i].ident.cpf);
    fflush(stdin);

    printf("Digite o valor do imposto: ");
    scanf("%f", &p[i].capital);
    fflush(stdin);

    printf("Digite o número de meses em atraso: ");
    scanf("%d", &p[i].tempo);
    fflush(stdin);
    printf("\n");

    if (p[i].capital > 500) {
      if (p[i].capital > 1800) {
        if (p[i].capital > 5000) {
          if (p[i].capital > 10000) {
            p[i].i = 1.60;
          } else {
            p[i].i = 1.50;
          }
        } else {
          p[i].i = 1.35;
        }
      } else {
        p[i].i = 1.20;
      }
    } else {
      p[i].i = 0.99;
    }
  }

  printf("------------------------------------------------\n\n");
  for (i = 0; i < 5; i++) {
    juros = p[i].capital * (p[i].i / 100) * p[i].tempo;
    montante = p[i].capital + juros;

    printf("Nome: %s", p[i].ident.nome);
    printf("\nCPF: %s", p[i].ident.cpf);
    printf("\nMontante: R$ %.2f", montante);
    printf("\n\n");
  }

  system("pause");
  return 0;
}