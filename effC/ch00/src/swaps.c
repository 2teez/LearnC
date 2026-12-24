/* swaps.c */

/* A complete C Program */
#include <stdio.h>
#include <stdlib.h>

void swap_obj(int, int);
void swap_pt_obj(int *, int *);

int main(int argc, char **argv) {

  int a = 3, b = 9;
  printf("Within the %s function; before swap : %d, %d\n", __func__, a, b);
  swap_obj(a, b);
  printf("Within the %s function; after swap : %d, %d\n", __func__, a, b);
  // using pointer to the object a and b
  puts("Using pointer objects...");
  printf("Within the %s function; before swap : %d, %d\n", __func__, a, b);
  swap_pt_obj(&a, &b);
  printf("Within the %s function; after swap : %d, %d\n", __func__, a, b);

  return EXIT_SUCCESS;
}

void swap_obj(int a, int b) {
  /* the variables are only swapped within the function */
  printf("Within the %s function, before swapping: : %d, %d\n", __func__, a, b);
  int tmp = a;
  a = b;
  b = tmp;
  printf("Within the %s function, after swapping: : %d, %d\n", __func__, a, b);
}
void swap_pt_obj(int *a, int *b) {
  printf("Within the %s function, before swapping: : %d, %d\n", __func__, *a,
         *b);
  int tmp = *a;
  *a = *b;
  *b = tmp;
  printf("Within the %s function, after swapping: : %d, %d\n", __func__, *a,
         *b);
}
