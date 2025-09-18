#include <stdio.h>

#include "ex03.h"

int medida_retangulo() {
  float base, altura, area, perimetro;

  printf("Digite a base: ");
  scanf("%f", &base);

  printf("Digite a altura: ");
  scanf("%f", &altura);

  area = base * altura;
  perimetro = base * 2 + altura * 2;

  printf("\nÁrea: %.2f", area);
  printf("\nPerímetro: %.2f", perimetro);

  if (base == altura) {
    return 1;
  } else {
    return 0;
  }
}