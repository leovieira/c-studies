#include <stdio.h>

int main() {
  int count = 0;

  for (int i = 1; i <= 6; i++)
    for (int j = i; j <= 6; j++)
      count++;

  printf("count: %d\n", count);
  return 0;
}
