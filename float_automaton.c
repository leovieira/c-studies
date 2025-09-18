#include <stdio.h>

enum states {Q1, Q2, Q3, Q4};

enum states state = Q1;

void transition(char c) {
  switch(state) {
    case Q1:
      switch(c) {
        case '.':
          state = Q2;
          break;
        case '0' ... '9':
          state = Q4;
          break;
      }
      break;
    case Q2:
      switch(c) {
        case '0' ... '9':
          state = Q3;
          break;
      }
      break;
    case Q3:
      switch(c) {
        case '0' ... '9':
          state = Q3;
          break;
      }
      break;
    case Q4:
      switch(c) {
        case '.':
          state = Q3;
          break;
      }
      break;
  }
}

int main() {
  int size = 0;
  char c;
//  double a = .;
//  double b = .5;
//  double c = 1.;
//  double d = 1.5;
//  int e = 1;

  while (scanf("%c", &c) > 0) {
    switch(c) {
      case ' ':
      case '\t':
      case '\r':
      case '\n':
        if (size > 0) {
          if (state == Q3)
            printf(" Reconhecido\n");
          else
            printf(" Não reconhecido\n");
        }

        state = Q1;
        size = 0;
        break;
      default:
      	size++;
      	printf("%c", c);
      	transition(c);
    }
  }
  
  return 0;
}

