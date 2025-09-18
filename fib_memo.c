#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MEMO_SIZE 1000

int memo[MEMO_SIZE];

void initialization(int memo[MEMO_SIZE]) {
  for (int i = 0; i < MEMO_SIZE; i++)
    memo[i] = 0;
}

int fib(int n) {
  if (n <= 1) return n;
  if (memo[n] != 0) return memo[n];
  memo[n] = fib(n - 2) + fib(n - 1);
  return memo[n];
}

int main(int argc, char *argv[]) {
  if (argc != 2) {
    printf("Passe o valor de 'n' como argumento.\n");
    return 0;
  }

  int n = atoi(argv[1]);
  int rs = fib(n);
  printf("Fib(%d) = %d\n", n, rs);

  return 0;
}
