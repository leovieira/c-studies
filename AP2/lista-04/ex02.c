#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <string.h>

typedef struct DadosPessoa {
  char rua[50];
  int numero;
  float saldo;
} dadosp;

typedef struct CadastroPessoa {
  char nome[50];
  dadosp dados;
  float saldo;
} cadastro;

int main(void) {
  setlocale(LC_ALL, "Portuguese");

  cadastro p = {"Caio Levi Costa", {"Menestrel das Alagoas", 962, 5382.34}, 5382.34};

  strcpy(p.nome, "Diego Geraldo Aragão");
  strcpy(p.dados.rua, "São Francisco");
  p.dados.numero = 581;
  p.dados.saldo = 12439.20;
  p.saldo = 12439.20;

  printf("---- CADASTRO ----");
  printf("\nNome: %s", p.nome);
  printf("\nRua: %s", p.dados.rua);
  printf("\nNúmero: %d", p.dados.numero);
  printf("\nSaldo: %f", p.dados.saldo);
  printf("\nSaldo: %f\n\n", p.saldo);

  system("pause");
  return 0;
}