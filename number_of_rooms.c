#include <stdio.h>

typedef struct {
  char project[20];
  int start;
  int end;
} t_board;

int main() {
  t_board boards[5] = {{"A", 450, 600}, {"B", 480, 660}, {"C", 510, 710}, {"D", 585, 680}, {"E", 620, 720}};
  int max = 1, count;

  for (int i = 0; i < 5; i++) {
    count = 1;
    for (int j = 0; j < 5; j++) {
      if (i != j && boards[i].start <= boards[j].start && boards[i].end >= boards[j].start) count++;
    }
    if (count > max) max = count;
  }

  /*
  printf("Project: %s\n", boards[0].project);
  printf("Start: %d\n", boards[0].start);
  printf("End: %d\n", boards[0].end);
  */
  printf("Max: %d", max);
  return 0;
}
