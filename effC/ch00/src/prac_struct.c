/* prac_struct.c */

/* A complete C Program */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct Person Person, *Person_pt;

struct Person {
  int age;
  char name[20];
};

int main([[maybe_unused]] int argc, [[maybe_unused]] char **argv) {

  Person person;
  person.age = 40;
  strcpy(person.name, "java");
  printf("Person(Name: %s, Age: %d)\n", person.name, person.age);
  // using pointer
  Person_pt p = malloc(sizeof *p);
  if (p == NULL) {
    return EXIT_FAILURE;
  }
  p->age = 45;
  strcpy(p->name, "cpp");

  printf("Person(Name: %s, Age: %d)\n", p->name, p->age);
  free(p);
  p = NULL;

  return EXIT_SUCCESS;
}
