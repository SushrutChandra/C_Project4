#include <stdio.h>
#include "student.h"

/* CMSC 216
 * test 1
 *
 * Tests calling print_student() on a student who just has NULL names, to
 * ensure that it doesn't print anything and doesn't crash.

 */

int main(void) {
  Student student= {NULL, NULL};

  print_student(student);

  printf("If this is the only thing printed by this test- without anything ");
  printf("above this-\nthen it worked successfully!\n");

  return 0;
}
