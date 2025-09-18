#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <string.h>
#include <time.h>

#define BUFFER_SIZE 100
#define TABLE_SIZE 4096
#define MAX_INTERACTION 5000

typedef struct word_node_t word_node_t;
typedef struct successor_node_t successor_node_t;

struct word_node_t {
  char *word;
  int frequency;
  successor_node_t *successors;
  successor_node_t *top_successor;
  word_node_t *next;
};

struct successor_node_t {
  word_node_t *successor;
  int frequency;
  successor_node_t *next;
};

unsigned long hash_djb2(const char *str) {
  unsigned long h = 5381;
  int c;

  while (c = *str++) {
    h = ((h << 5) + h) + c; /* h * 33 + c */
  }
  return h;
}

word_node_t *insert_word(word_node_t **table, char *word) {
  unsigned int index = hash_djb2(word) % TABLE_SIZE;
  word_node_t *aux_node = table[index];

  while (aux_node != NULL) {
    if (strcmp(aux_node->word, word) == 0) {
      aux_node->frequency++;
      return aux_node;
    }
    aux_node = aux_node->next;
  }

  word_node_t *new_node = (word_node_t *)malloc(sizeof(word_node_t));
  new_node->word = strdup(word);
  new_node->frequency = 1;
  new_node->next = table[index];
  table[index] = new_node;
  return new_node;
}

void insert_successor(word_node_t *prev_word_node, word_node_t *curr_word_node) {
  successor_node_t *aux_node = prev_word_node->successors;

  while (aux_node != NULL) {
    if (strcmp(aux_node->successor->word, curr_word_node->word) == 0) {
      aux_node->frequency++;

      if (prev_word_node->top_successor == NULL) {
        return;
      }
      if (aux_node->frequency > prev_word_node->top_successor->frequency) {
        prev_word_node->top_successor = aux_node;
      } else if (aux_node->frequency == prev_word_node->top_successor->frequency) {
        if (aux_node->successor->frequency > prev_word_node->top_successor->successor->frequency) {
          prev_word_node->top_successor = aux_node;
        } else if (aux_node->successor->frequency == prev_word_node->top_successor->successor->frequency) {
          if (rand() % 2 == 0) {
            prev_word_node->top_successor = aux_node;
          }
        }
      }
      return;
    }
    aux_node = aux_node->next;
  }

  successor_node_t *new_node = (successor_node_t *)malloc(sizeof(successor_node_t));
  new_node->successor = curr_word_node;
  new_node->frequency = 1;
  new_node->next = prev_word_node->successors;
  prev_word_node->successors = new_node;

  if (prev_word_node->top_successor != NULL) {
    if (new_node->frequency > prev_word_node->top_successor->frequency) {
      prev_word_node->top_successor = new_node;
    } else if (new_node->frequency == prev_word_node->top_successor->frequency) {
      if (new_node->successor->frequency > prev_word_node->top_successor->successor->frequency) {
        prev_word_node->top_successor = new_node;
      } else if (new_node->successor->frequency == prev_word_node->top_successor->successor->frequency) {
        if (rand() % 2 == 0) {
          prev_word_node->top_successor = new_node;
        }
      }
    }
  } else {
    prev_word_node->top_successor = new_node;
  }
}

int main(int argc, char *argv[]) {
  FILE *input_file, *output_file;
  char buffer[BUFFER_SIZE];
  word_node_t *table[TABLE_SIZE], *curr_word_node, *prev_word_node, *aux_word_node;
  unsigned int index, count;
  srand(time(NULL));

  for (int i = 0; i < TABLE_SIZE; i++) {
    table[i] = NULL;
  }

  if (argc != 4) {
    printf("Argumentos inválidos!\n");
    printf("Ex.: ./textgen input.txt output.txt seed\n");
    return 1;
  }

  input_file = fopen(argv[1], "r");

  if (input_file == NULL) {
    printf("Não foi possível ler o arquivo: %s\n", argv[1]);
    return 1;
  }

  while (fscanf(input_file, "%99s", buffer) != EOF) {
    int j = 0;
    for (int i = 0; buffer[i] != '\0'; i++) {
      if (isalnum(buffer[i])) {
        buffer[j++] = tolower(buffer[i]);
      }
    }
    buffer[j] = '\0';

    curr_word_node = insert_word(table, buffer);
    if (prev_word_node != NULL) {
      insert_successor(prev_word_node, curr_word_node);
    }
    prev_word_node = curr_word_node;
  }

  fclose(input_file);
  output_file = fopen(argv[2], "w");

  if (output_file == NULL) {
    printf("Não foi possível criar o arquivo: %s\n", argv[1]);
    return 1;
  }

  index = hash_djb2(argv[3]) % TABLE_SIZE;
  aux_word_node = table[index];

  while (aux_word_node != NULL) {
    if (strcmp(aux_word_node->word, argv[3]) == 0) {
      fprintf(output_file, "%s ", aux_word_node->word);
      break;
    }
    aux_word_node = aux_word_node->next;
  }
  count = 1;

  while (count < MAX_INTERACTION && aux_word_node != NULL) {
    fprintf(output_file, "%s ", aux_word_node->top_successor->successor->word);
    aux_word_node = aux_word_node->top_successor->successor;
    count++;
  }

  fclose(output_file);
  return 0;
}
