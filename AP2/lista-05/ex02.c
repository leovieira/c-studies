#include <stdio.h>

#include "ex02.h"

int a, b, c;

void ordena(int a, int b, int c) {
  printf("Digite o valor de A: ");
  scanf("%d", &a);

  printf("Digite o valor de B: ");
  scanf("%d", &b);

  printf("Digite o valor de C: ");
  scanf("%d", &c);

  printf("\nA ordem crescente é: ");

  if (a <= b && b <= c) {
    printf("%d %d %d", a, b, c);
  } else if (a <= c && c <= b) {
    printf("%d %d %d", a, c, b);
  } else if (b <= a && a <= c){
    printf("%d %d %d", b, a, c);
  } else if (b <= c && c <= a) {
    printf("%d %d %d", b, c, a);
  } else if (c <= a && a <= b) {
    printf("%d %d %d", c, a, b);
  } else {
    printf("%d %d %d", c, b, a);
  }
}