char ex04(float p1, float p2, float p3, int faltas, int aulas, float *media) {
  float frequencia = 100 - ((faltas * 100) / aulas);
  *media = (p1 + p2 + p3) / 3;

  if (*media >= 5 && frequencia >= 75) {
    return 'a';
  }

  if (*media < 5 && media >= 3 && frequencia >= 75) {
    return 'b';
  }

  if (*media < 3 || frequencia < 75) {
    return 'c';
  }
}