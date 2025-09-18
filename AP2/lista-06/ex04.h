int potencialInt(int base, int expoente) {
  int i, calc = 0;

  if (expoente != 0) {
    calc = base;

    for (i = 2; i <= expoente; i++) {
      calc *= base;
    }
  } else {
    calc = 1;
  }

  return calc;
}