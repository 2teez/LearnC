/* src/hello2.c */

/* A complete C Program */
#include <stdio.h>
#include <stdlib.h>

int main(int argc, char **argv) {

  if (puts("Hello, World") == EOF) {
    return EXIT_FAILURE;
  }
  return EXIT_SUCCESS;
}
