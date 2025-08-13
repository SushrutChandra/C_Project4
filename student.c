/* Name: Sushrut Chandra
   Course: CMSC 216
   
   This file contains the functions to manage the registrar system for
   student onformation. It allowss addition, updation, pritning, comparing
   of the student information. 
*/

#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include "student.h"

void init_student(Student *const student, const char first_name[],
                  const char last_name[]) {
  if (student != NULL && first_name != NULL && last_name != NULL) {
   student->first_name = malloc(strlen(first_name) + 1);
   strcpy(student->first_name, first_name);
   student->last_name = malloc(strlen(last_name) + 1);
   strcpy(student->last_name, last_name);
  }
  return;
}

Student *create_student(const char first_name[], const char last_name[]) {
  Student *student = NULL;
  if (first_name != NULL && last_name != NULL) {
    student = malloc(sizeof(Student));
    init_student(student, first_name, last_name);
  }
  return student;
}

void print_student(Student student) {
  if (student.last_name != NULL)
    printf("%s, ", student.last_name);
  if (student.first_name != NULL)
    printf("%s", student.first_name);

  return;
}

unsigned int change_first_name(Student *const student, const char new_name[]) {
  int ret_val = 0;

  if (student != NULL && new_name != NULL) {
    free(student->first_name);
    student->first_name = malloc(strlen(new_name) + 1);
    strcpy(student->first_name, new_name);
    ret_val = 1; 
  }
  return ret_val;
}

unsigned int change_last_name(Student *const student, const char new_name[]) {
  int ret_val = 0;

  if (student != NULL && new_name != NULL) {
    free(student->last_name);
    student->last_name = malloc(strlen(new_name) + 1);
    strcpy(student->last_name, new_name);
    ret_val = 1; 
  }
  return ret_val;
}

unsigned int add_nickname(Student *const student, const char nickname[]) {
  char *updated_name = NULL;
  int ret_val = 0;
  
  if (student != NULL && nickname != NULL && student->first_name != NULL) {
    updated_name = malloc(strlen(student->first_name) + strlen(nickname) + 4);
    strcpy(updated_name, student->first_name);
    strcat(updated_name, " ");
    strcat(updated_name, "(");
    strcat(updated_name, nickname);
    strcat(updated_name, ")");
    
    free(student->first_name);
    student->first_name = updated_name;
    
    ret_val = 1;
  }
  return ret_val;
}

int compare(Student student1, Student student2) {
  int ret_val = 0;
  
  ret_val = strcmp(student1.last_name, student2.last_name);
  
  if (ret_val == 0) 
    ret_val = strcmp(student1.first_name, student2.first_name);
  
  return ret_val;
}

unsigned int reset_student(Student *const student) {
  int ret_val = 0;
  
  if (student != NULL) {
    free(student->first_name);
    student->first_name = NULL;
    free(student->last_name);
    student->last_name = NULL;
    
    ret_val = 1;
  }
  return ret_val;
}

unsigned int free_student(Student **const student) {
  int ret_val = 0;
  
  if (student != NULL && *student != NULL) {
    reset_student(*student);
    free(*student);
    *student = NULL;
    ret_val = 1;
  }

  return ret_val;
}
