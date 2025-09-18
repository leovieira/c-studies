#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <sys/types.h>
#include <sys/wait.h>
#include <unistd.h>

#define INPUT_SIZE 100

typedef struct {
  char **args;
  int argc;
} args_t;

args_t getArgs(char *str) {
  char *buffer, **args, *token;
  int argc, i;

  buffer = (char *) malloc(sizeof(char) * (strlen(str) + 1));

  if (buffer == NULL) {
    printf("Ops... Algo deu errado!");
    exit(1);
  }

  strcpy(buffer, str);
  token = strtok(buffer, " ");
  argc = 0;

  while (token != NULL) {
    argc++;
    token = strtok(NULL, " ");
  }

  args = (char **) malloc(sizeof(char *) * argc);

  if (args == NULL) {
    printf("Ops... Algo deu errado!");
    exit(1);
  }

  strcpy(buffer, str);
  token = strtok(buffer, " ");
  i = -1;

  while (token != NULL) {
    i++;
    args[i] = (char *) malloc(sizeof(char) * (strlen(token) + 1));

    if (args[i] == NULL) {
      printf("Ops... Algo deu errado!");
      exit(1);
    }

    strcpy(args[i], token);
    token = strtok(NULL, " ");
  }

  free(buffer);
  buffer = NULL;

  args_t res;
  res.args = args;
  res.argc = argc;

  return res;
}

int checkArgs(char *def_args[], int def_argc, char **args, int argc) {
  int finded, cb_argc, count;
  char **cb_args;

  for (int i = 0; i < argc; i++) {
    finded = 1;

    if (*(*(args + i)) == '-' && *(*(args + i) + 1) != '-' && strlen(*(args + i)) > 2) {
      cb_argc = strlen(args[i]) - 1; // - "-"
      cb_args = (char **) malloc(sizeof(char *) * cb_argc);

      if (cb_args == NULL) {
        printf("Ops... Algo deu errado!");
        exit(1);
      }

      for (int j = 0; j < cb_argc; j++) {
        *(cb_args + j) = (char *) malloc(sizeof(char) * 3);

        if (*(cb_args + j) == NULL) {
          printf("Ops... Algo deu errado!");
          exit(1);
        }

        *(*(cb_args + j)) = '-';
        *(*(cb_args + j) + 1) = *(*(args + i) + j + 1);
        *(*(cb_args + j) + 2) = '\0';
      }

      finded = checkArgs(def_args, def_argc, cb_args, cb_argc);

      for (int j = 0; j < cb_argc; j++) {
        free(*(cb_args + j));
        *(cb_args + j) = NULL;
      }

      free(cb_args);
      cb_args = NULL;
    } else if (
      (*(*(args + i)) == '-' && *(*(args + i) + 1) != '-' && strlen(*(args + i)) == 2) ||
      (*(*(args + i)) == '-' && *(*(args + i) + 1) == '-')
    ) {
      for (int j = 0; j < def_argc; j++) {
        if (strcmp(*(args + i), def_args[j]) == 0) {
          finded = 0;
          break;
        }
      }
    } else {
      finded = 0;
    }

    if (finded == 1)
      return 1;
  }

  return 0;
}

int countArgsWithoutDash(char **args, int argc) {
  int count = 0;

  for (int i = 0; i < argc; i++) {
    if (*(*(args + i)) != '-' && *(*(args + i) + 1) != '-') count++;
  }

  return count;
}

void execCmd(char *cmd, char **args, int argc) {
  char **exec_args;
  int exec_argc;

  exec_argc = argc + 2; // command + arguments + NULL
  exec_args = (char **) malloc(sizeof(char *) * exec_argc);

  if (exec_args == NULL) {
    printf("Ops... Algo deu errado!");
    exit(1);
  }

  int idx = -1;

  *(exec_args + ++idx) = cmd; // pointer to the command

  // pointers to the arguments
  for (int i = 0; i < argc; i++) {
    *(exec_args + ++idx) = *(args + i);
  }

  *(exec_args + ++idx) = NULL; // end of execution arguments

  if (fork() == 0)
    execvp(cmd, exec_args);
  else
    wait(0);
}

void ajudaListar() {
  printf("--- AJUDA LISTAR ---\n");
  printf("listar: exibe diretórios e arquivos\n");
  printf("listar -a: exibe diretórios e arquivos ocultos\n");
  printf("listar -l: exibe informações detalhadas sobre diretórios e arquivos\n");
  printf("listar -s: exibe o tamanho de cada diretório e arquivo\n");
}

void ajudaCriar() {
  printf("--- AJUDA CRIAR ---\n");
  printf("criar <nome_da_pasta>: cria uma pasta no diretório atual\n\n");
  printf("Exemplo: criar documentos\n");
}

void ajudaApagar() {
  printf("--- AJUDA APAGAR ---\n");
  printf("apagar <nome_do_arquivo>: apaga um arquivo\n");
  printf("apagar -r <nome_da_pasta>: apaga uma pasta e todo o seu conteúdo\n\n");
  printf("Exemplo 1: apagar trabalho.pdf\n");
  printf("Exemplo 2: apagar -r documentos\n");
}

void ajudaCopiar() {
  printf("--- AJUDA COPIAR ---\n");
  printf("copiar <nome_do_arquivo> <nome_da_copia>: copia um arquivo\n");
  printf("copiar -r <nome_da_pasta> <nome_da_copia>: copia uma pasta e todo o seu conteúdo\n\n");
  printf("Exemplo 1: copiar trabalho.pdf trabalho_copia.pdf\n");
  printf("Exemplo 2: copiar -r documentos documentos_copia\n");
}

void ajudaMover() {
  printf("--- AJUDA MOVER ---\n");
  printf("mover <nome_do_arquivo_ou_pasta> <novo_local>: move um arquivo ou pasta\n");
  printf("mover <nome_do_arquivo_ou_pasta> <novo_nome>: renomeia um arquivo ou pasta\n\n");
  printf("Exemplo 1: mover trabalho.pdf facul/so1/\n");
  printf("Exemplo 2: mover trabalho.pdf trabalho_so1.pdf\n");
}

void ajudaLimpar() {
  printf("--- AJUDA LIMPAR ---\n");
  printf("limpar: limpa o terminal\n");
  printf("limpar -x: limpa o terminal sem remover o scroll\n");
}

void ajudaSair() {
  printf("--- AJUDA SAIR ---\n");
  printf("sair: termina a execução do programa\n");
}

void ajuda(char **args, int argc) {
  if (argc == 0) {
    printf("--- MENU DE AJUDA ---\n");
    printf("ajuda <nome_do_comando>: exibe uma ajuda detalhada do comando\n");
    printf("Exemplo: ajuda criar\n\n");
    printf("Comandos disponíveis: listar, criar, apagar, copiar, mover, limpar e sair\n");
  } else if (argc == 1) {
    if (strcmp(args[0], "listar") == 0)
      ajudaListar();
    else if (strcmp(args[0], "criar") == 0)
      ajudaCriar();
    else if (strcmp(args[0], "apagar") == 0)
      ajudaApagar();
    else if (strcmp(args[0], "copiar") == 0)
      ajudaCopiar();
    else if (strcmp(args[0], "mover") == 0)
      ajudaMover();
    else if (strcmp(args[0], "limpar") == 0)
      ajudaLimpar();
    else if (strcmp(args[0], "sair") == 0)
      ajudaSair();
    else
      printf("Comando inválido.\n");
  } else {
    printf("Argumentos não esperados.\n");
  }
}

void listar(char **args, int argc) {
  char *def_args[] = {"-a", "-l", "-s", "--all"};
  int def_argc = 4;

  if (checkArgs(def_args, def_argc, args, argc) != 0 || countArgsWithoutDash(args, argc) > 1) {
    printf("Um ou mais argumentos são inválidos.\n");
    printf("Digite 'ajuda listar' para mais informações.\n");
    return;
  }

  execCmd("ls", args, argc);
}

void criar(char **args, int argc) {
  char *def_args[] = {};
  int def_argc = 0;

  if (checkArgs(def_args, def_argc, args, argc) != 0 || countArgsWithoutDash(args, argc) > 1) {
    printf("Um ou mais argumentos são inválidos.\n");
    printf("Digite 'ajuda criar' para mais informações.\n");
    return;
  }

  if (countArgsWithoutDash(args, argc) == 0) {
    printf("Não foi passado o nome da pasta.\n");
    printf("Digite 'ajuda criar' para mais informações.\n");
    return;
  }

  execCmd("mkdir", args, argc);
  printf("Pasta criada com sucesso.\n");
}

void apagar(char **args, int argc) {
  char *def_args[] = {"-r"};
  int def_argc = 1;

  if (checkArgs(def_args, def_argc, args, argc) != 0 || countArgsWithoutDash(args, argc) > 1) {
    printf("Um ou mais argumentos são inválidos.\n");
    printf("Digite 'ajuda apagar' para mais informações.\n");
    return;
  }

  if (countArgsWithoutDash(args, argc) == 0) {
    printf("Não foi passado o nome do arquivo ou pasta.\n");
    printf("Digite 'ajuda apagar' para mais informações.\n");
    return;
  }

  execCmd("rm", args, argc);
  printf("Arquivo/pasta apagado com sucesso.\n");
}

void copiar(char **args, int argc) {
  char *def_args[] = {"-r"};
  int def_argc = 1;

  if (checkArgs(def_args, def_argc, args, argc) != 0 || countArgsWithoutDash(args, argc) > 2) {
    printf("Um ou mais argumentos são inválidos.\n");
    printf("Digite 'ajuda copiar' para mais informações.\n");
    return;
  }

  if (countArgsWithoutDash(args, argc) != 2) {
    printf("Não foi passado o nome do arquivo ou pasta.\n");
    printf("Digite 'ajuda copiar' para mais informações.\n");
    return;
  }

  execCmd("cp", args, argc);
  printf("Arquivo/pasta copiado com sucesso.\n");
}

void mover(char **args, int argc) {
  char *def_args[] = {};
  int def_argc = 0;

  if (checkArgs(def_args, def_argc, args, argc) != 0 || countArgsWithoutDash(args, argc) > 2) {
    printf("Um ou mais argumentos são inválidos.\n");
    printf("Digite 'ajuda mover' para mais informações.\n");
    return;
  }

  if (countArgsWithoutDash(args, argc) != 2) {
    printf("Não foi passado o nome do arquivo ou pasta.\n");
    printf("Digite 'ajuda mover' para mais informações.\n");
    return;
  }

  execCmd("mv", args, argc);
  printf("Arquivo/pasta movido com sucesso.\n");
}

void helloMsg() {
  printf("# Mini Shell desenvolvido por Leonardo Paiva Vieira\n");
  printf("# Versão 1.0\n");
  printf("# Para obter ajuda, digite: ajuda\n");
}

void limpar(char **args, int argc) {
  char *def_args[] = {"-x"};
  int def_argc = 1;

  if (checkArgs(def_args, def_argc, args, argc) != 0 || countArgsWithoutDash(args, argc) > 0) {
    printf("Um ou mais argumentos são inválidos.\n");
    printf("Digite 'ajuda limpar' para mais informações.\n");
    return;
  }

  execCmd("clear", args, argc);
  helloMsg();
}

int main() {
  char input[INPUT_SIZE], **args, *cmd;
  int option, argc;
  args_t args_data;

  helloMsg();

  do {
    printf("\n|> ");
    fflush(stdin);
    scanf(" %[^\n]", input);
    printf("\n");

    args_data = getArgs(input);
    args = args_data.args;
    argc = args_data.argc;

    cmd = *args;
    if (argc > 1)
      args = args + 1;
    else
      args = NULL;
    argc--;

    for (int i = 0; i < strlen(cmd); i++) {
      cmd[i] = tolower(cmd[i]);
    }

    if (strcmp(cmd, "ajuda") == 0)
      ajuda(args, argc);
    else if (strcmp(cmd, "listar") == 0)
      listar(args, argc);
    else if (strcmp(cmd, "criar") == 0)
      criar(args, argc);
    else if (strcmp(cmd, "apagar") == 0)
      apagar(args, argc);
    else if (strcmp(cmd, "copiar") == 0)
      copiar(args, argc);
    else if (strcmp(cmd, "mover") == 0)
      mover(args, argc);
    else if (strcmp(cmd, "limpar") == 0)
      limpar(args, argc);
    else if (strcmp(cmd, "sair") == 0)
      printf("Até logo :)\n");
    else
      printf("Comando inválido.\n");
  } while (strcmp(cmd, "sair") != 0);

  return 0;
}
