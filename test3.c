#include <stdio.h>
#include "student.h"

/* CMSC 216
 * Tests calling create_student() and change_first_name().
 *
 */

int main(void) {
  Student *student= create_student("Kora", "Koala");

  /* "student" is already a pointer */
  change_first_name(student, "Kourtney");

  /* note we must dereference the pointer to pass the structure by value */
  print_student(*student);
  printf("\n");

  return 0;
}
