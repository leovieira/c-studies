int primo(int num) {
  int i, cont = 0;

  for (i = 1; i <= num; i++) {
    if (cont < 3) {
      if (num % i == 0) {
        cont++;
      }
    } else {
      break;
    }
  }

  if (cont == 2) {
    return 1;
  } else {
    return 0;
  }
}