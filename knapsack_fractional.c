#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int weight;
    int value;
} item_t;

int compare(const void *a, const void *b) {
    // Faz o cast dos itens
    item_t *itemA = (item_t *)a;
    item_t *itemB = (item_t *)b;

    // Calcula a relação entre (valor/peso)
    double ratioA = (double)itemA->value / (double)itemA->weight;
    double ratioB = (double)itemB->value / (double)itemB->weight;

    // Verifica se a taxa do item A é maior que do B
    if (ratioA > ratioB) {
        return -1;
    } else if (ratioA < ratioB) {
        return 1;
    }
    return 0;
}

int main() {
    item_t items[] = {{50, 81}, {78, 13}, {39, 22}, {30, 90}}; // Itens: {peso, valor}
    int n = sizeof(items) / sizeof(items[0]);
    int capacity = 170; // Capacidade da mochila
    int cur_weight = 0;
    double max_value = 0;

    // Orderna os itens por (valor/peso) de forma decrescente
    qsort(items, n, sizeof(item_t), compare);

    // Vai adicionando os itens até atingir a capacidade da mochila
    // O último item pode ser fracionado
    for (int i = 0; i < n && cur_weight < capacity; i++) {
        if (cur_weight + items[i].weight <= capacity) {
            cur_weight += items[i].weight;
            max_value += items[i].value;
        } else {
            max_value += ((double)(capacity - cur_weight) / (double)items[i].weight) * items[i].value;
            cur_weight = capacity;
        }
    }

    printf("Valor máximo da mochila: %.2f\n", max_value);
    return 0;
}
