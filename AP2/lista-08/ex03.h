void cifra(char *texto, char c) {
  char vogais[10] = {'a', 'e', 'i', 'o', 'u', 'A', 'E', 'I', 'O', 'U'};
  int i, j;

  while (texto[i] != '\0') {
    for (j = 0; j < 10; j++) {
      if (texto[i] == vogais[j]) {
        texto[i] = c;
        break;
      }
    }

    i++;
  }
}