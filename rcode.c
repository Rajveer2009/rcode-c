#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int decode(int argc, char *argv[]) {
  int code = atoi(argv[2]);

  for (int i = 3; i < argc; i++) {
    int assciInt = atoi(argv[i]);
    printf("%c", assciInt - code);
  }
  printf("\n");

  return 0;
}

int encode(int argc, char *argv[]) {
  int code = atoi(argv[2]);
  int length = strlen(argv[3]);

  int i;
  for (int i = 0; i < length; i++) {
    int assciInt = argv[3][i];
    printf("%d ", assciInt + code);
  }
  printf("\n");

  return 0;
}

int main(int argc, char *argv[]) {
  char *command = argv[1];

  if (strcmp(command, "decode") == 0) {
    decode(argc, argv);
  } else if (strcmp(command, "encode") == 0) {
    encode(argc, argv);
  } else {
    perror("Wrong Arguments Passed");
    return -1;
  }
}
