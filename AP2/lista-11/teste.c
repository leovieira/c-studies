#include <stdio.h>
#include <stdlib.h>

int main() {
  int num = 52, i, j = 0, status = 0;
  char str[11];

  for (i = 1000000000; i >= 1; i /= 10) {
    if (status) {
      str[j++] = (char)((num/i) + 48);
    } else {
      if (num/i != 0) {
        str[j++] = (char)((num/i) + 48);
        status = 1;
      }
    }

    num %= i;
  }

  str[j] = '\0';

  i = 0;
  while (str[i] != '\0') {
    printf("%c", str[i++]);
  }

  return 0;
}