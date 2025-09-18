#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

void ex01(void) { // Exercício 01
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
}

void ex02(void) { // Exercício 02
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
}

void ex03(void) { // Exercício 03
  int x, y, contador = 0, soma = 0;

  scanf("%d", &x);
  scanf("%d", &y);

  while (contador < y) {
    soma += x;
    contador++;
  }

  printf("\n%d\n\n", soma);
}

void ex04a(void) { //Exercício 04 A
  int x, y, contador = 0, soma = 0;

  scanf("%d", &x);
  scanf("%d", &y);

  do {
    soma += x;
    contador++;
  } while (contador < y);

  printf("\n%d\n\n", soma);
}

void ex04b(void) { // Exercício 04 B
  int x, y, contador, soma = 0;

  scanf("%d", &x);
  scanf("%d", &y);

  for (contador = 0; contador < y; contador++) {
    soma += x;
  }

  printf("\n%d\n\n", soma);
}

void ex05(void) { // Exercício 05
  int res;
  float fah, cel, pol, mil;

  printf("|------------ MENU ------------|\n");
  printf("|1 - Fahrenheit -> Celsius     |\n");
  printf("|2 - Polegadas -> Milímetros   |\n");
  printf("|------------------------------|\n\n");

  printf("Digite o número correspondente a conversão:\n");
  scanf("%d", &res);
  printf("\n");

  switch (res) {
    case 1:
      printf("Digite a temperatura em Fahrenheit:\n");
      scanf("%f", &fah);

      cel = (fah - 32) * 5/9;

      printf("\nA temperatura em Celsius é: %f\n\n", cel);
      break;
    case 2:
      printf("Digite a quantidade de chuva em polegadas:\n");
      scanf("%f", &pol);

      mil = pol * 25.4;

      printf("\nA quantidade de chuva em milímetros é: %f\n\n", mil);
      break;      
  }
}

void ex06(void) { // Exercício 06
  printf("---- TIPO ----|---- TAMANHO ----\n");
  printf("char          | %d bytes        \n", sizeof(char));
  printf("int           | %d bytes        \n", sizeof(int));
  printf("float         | %d bytes        \n", sizeof(float));
  printf("double        | %d bytes        \n\n", sizeof(double));
}

void ex07(void) { // Exercício 07
  int a=0, b=0;

  printf("%d\n", ++a); // Incrementa e depois printa
  printf("%d\n\n", a);

  printf("%d\n", b++); // Printa e depois incrementa
  printf("%d\n\n", b);
}

void ex08(void) { // Exercício 08
  int n, i, soma = 0;

  printf("Digite um valor para N:\n");
  scanf("%d", &n);
  printf("\n");

  for (i = 3; i <= n; i++) {
    soma += 5*i+2;
  }

  printf("O somatório equivale à: %d\n\n", soma);
}

void ex09(void) { // Exercício 09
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
}

int main(void) {
  setlocale(LC_ALL, "Portuguese");

  int res;

  printf("|-------- MENU --------|\n");
  printf("|1 - Exercício 01      |\n");
  printf("|2 - Exercício 02      |\n");
  printf("|3 - Exercício 03      |\n");
  printf("|4 - Exercício 04 A    |\n");
  printf("|5 - Exercício 04 B    |\n");
  printf("|6 - Exercício 05      |\n");
  printf("|7 - Exercício 06      |\n");
  printf("|8 - Exercício 07      |\n");
  printf("|9 - Exercício 08      |\n");
  printf("|10 - Exercício 09     |\n");
  printf("|----------------------|\n\n");

  printf("Digite o número correspondente ao exercício:\n");
  scanf("%d", &res);
  printf("\n");

  switch (res) {
    case 1:
      ex01();
      break;
    case 2:
      ex02();
      break;
    case 3:
      ex03();
      break;
    case 4:
      ex04a();
      break;
    case 5:
      ex04b();
      break;
    case 6:
      ex05();
      break;
    case 7:
      ex06();
      break;
    case 8:
      ex07();
      break;
    case 9:
      ex08();
      break;
    case 10:
      ex09();
      break;
  }

  system("pause");
  return 0;
}