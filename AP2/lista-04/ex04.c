#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <string.h>

struct mes {
  char abr[5];
  int dias;
};

struct data {
  char str[13], mes[5];
  int dia, ano;
};

int main(void) {
  setlocale(LC_ALL, "Portuguese");

  struct mes meses[12];
  struct data datas[4];
  int i, j, verif, difer;
  char buffer[10];

  // Janeiro
  strcpy(meses[0].abr, "jan");
  meses[0].dias = 31;

  // Fevereiro
  strcpy(meses[1].abr, "fev");
  meses[1].dias = 28;

  // Março
  strcpy(meses[2].abr, "mar");
  meses[2].dias = 31;

  // Abril
  strcpy(meses[3].abr, "abr");
  meses[3].dias = 30;

  // Maio
  strcpy(meses[4].abr, "mai");
  meses[4].dias = 31;

  // Junho
  strcpy(meses[5].abr, "jun");
  meses[5].dias = 30;

  // Julho
  strcpy(meses[6].abr, "jul");
  meses[6].dias = 31;

  // Agosto
  strcpy(meses[7].abr, "ago");
  meses[7].dias = 31;

  // Setembro
  strcpy(meses[8].abr, "set");
  meses[8].dias = 30;

  // Outubro
  strcpy(meses[9].abr, "out");
  meses[9].dias = 31;

  // Novembro
  strcpy(meses[10].abr, "nov");
  meses[10].dias = 30;

  // Dezembro
  strcpy(meses[11].abr, "dez");
  meses[11].dias = 31;

  for (i = 0; i < 4; i++) {
    printf("Digite a %dº data (00/jan/0000): \n", i + 1);
    scanf("%[^\n]", datas[i].str);
    fflush(stdin);
    printf("\n");

    buffer[0] = datas[i].str[0];
    buffer[1] = datas[i].str[1];
    buffer[2] = '\0';

    datas[i].dia = atoi(buffer);

    datas[i].mes[0] = datas[i].str[3];
    datas[i].mes[1] = datas[i].str[4];
    datas[i].mes[2] = datas[i].str[5];
    datas[i].mes[3] = '\0';

    buffer[0] = datas[i].str[7];
    buffer[1] = datas[i].str[8];
    buffer[2] = datas[i].str[9];
    buffer[3] = datas[i].str[10];
    buffer[4] = '\0';

    datas[i].ano = atoi(buffer);
  }

  printf("----------------------------------------\n");

  for (i = 0; i < 4; i++) {
    printf("\nData informada: %s", datas[i].str);

    verif = 0;

    for (j = 0; j < 12; j++) {
      if (strcmp(datas[i].mes, meses[j].abr) == 0) {
        if (datas[i].dia > 0 && datas[i].dia <= meses[j].dias) {
          verif = 1;
        }
        break;
      }
    }

    if (verif == 1) {
      printf("\nData correta!");

      if (strcmp(datas[i].mes, "jun") == 0 && datas[i].ano == 2021) {
        difer = datas[i].dia - 14;

        printf("\nDiferença: ");
        if (difer > 0) {
          printf("+%d", difer);
        } else {
          printf("%d", difer);
        }
      }
    } else {
      printf("\nData incorreta!");
      printf("\nDia: %d", datas[i].dia);
      printf("\nMês: %s", datas[i].mes);
      printf("\nAno: %d", datas[i].ano);
    }

    printf("\n");
  }

  printf("\n");

  system("pause");
  return 0;
}