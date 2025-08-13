#include <stdio.h>
#include <string.h>
#include <assert.h>
#include "student.h"

/* CMSC 216
 * test 2
 * * Tests calling init_student() with NULL names.
 *
 */

int main(void) {
  Student student= {NULL, NULL};

  init_student(&student, "Otto", "Otter");

  /* this should have no effect, and definitely not crash */
  init_student(&student, NULL, NULL);

  assert(strcmp(student.first_name, "Otto") == 0);
  assert(strcmp(student.last_name, "Otter") == 0);

  printf("Affirmative!\n");

  return 0;
}
