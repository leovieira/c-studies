#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

struct FichaCliente {
  char nome[50], endereco[50], email[50], cpf[50], sexo[50], data_nasc[50];
  int idade;
  float altura, peso, imc;
};

int main(void) {
  setlocale(LC_ALL, "Portuguese");

  system("pause");
  return 0;
}