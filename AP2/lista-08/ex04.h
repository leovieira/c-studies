struct Pacientes {
  char nome[50], sexo;
  int idade;
  float altura, peso;
};

int a(struct Pacientes *pac, int qtd) {
  int i, indice = 0;
  float maior = 0;

  for (i = 0; i < qtd; i++) {
    if (pac[i].peso > maior) {
      maior = pac[i].peso;
      indice = i;
    }
  }

  return indice;
}

int b(struct Pacientes *pac, int qtd, int *indices, int *qtd_indices) {
  int i, j = 0;
  float peso_ideal = 0;

  for (i = 0; i < qtd; i++) {
    if (pac[i].sexo == 'm' || pac[i].sexo == 'M') {
      peso_ideal = (62.1 * pac[i].altura) - 44.7;
    } else if (pac[i].sexo == 'f' || pac[i].sexo == 'F') {
      peso_ideal = (72.7 * pac[i].altura) - 58;
    } else {
      return 1;
    }

    if (pac[i].peso > peso_ideal) {
      indices[j] = i;
      j++;
    }
  }

  *qtd_indices = j;

  return 0;
}

int c(struct Pacientes *pac, int qtd, int *indices, int *qtd_indices, float *pesos) {
  int i, j = 0;
  float peso_ideal = 0;

  for (i = 0; i < qtd; i++) {
    if (pac[i].sexo == 'm' || pac[i].sexo == 'M') {
      peso_ideal = (62.1 * pac[i].altura) - 44.7;
    } else if (pac[i].sexo == 'f' || pac[i].sexo == 'F') {
      peso_ideal = (72.7 * pac[i].altura) - 58;
    } else {
      return 1;
    }

    if (pac[i].peso < peso_ideal) {
      indices[j] = i;
      pesos[i] = peso_ideal;
      j++;
    }
  }

  *qtd_indices = j;

  return 0;
}