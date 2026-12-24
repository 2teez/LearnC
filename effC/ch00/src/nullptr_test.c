/* nullptr_test.c */

/* A complete C Program */
#include <stddef.h>

int main(void) {
  int *p = nullptr;
  nullptr_t np = nullptr;

  return p == np;
}
