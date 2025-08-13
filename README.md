# Student Management System (C)

## Overview
A C-based program for managing basic student records.  
It supports creating, updating, printing, comparing, and deleting student data, while demonstrating structured programming, dynamic memory management, and modular design.

---

## Features
- **Create and Initialize Students** – Allocate memory and set initial names.
- **Modify Records** – Change first or last name dynamically.
- **Add Nicknames** – Append a nickname to an existing name in the format:
Firstname (Nickname)

yaml
Copy
Edit
- **Compare Students** – Alphabetical ordering by last name, then first name.
- **Memory Management** – Proper `malloc`/`free` usage to prevent leaks.
- **Test Coverage** – Includes multiple test cases with expected outputs.

---

## Data Structures
### `Student` Structure
```c
typedef struct {
char *first_name;
char *last_name;
} Student;
Stores dynamically allocated strings for each student's first and last name.

Key Functions
Function	Purpose
init_student()	Initialize an existing Student struct with given names
create_student()	Allocate and initialize a new student dynamically
print_student()	Display student in Last, First format
change_first_name() / change_last_name()	Modify student names
add_nickname()	Append nickname to first name
compare()	Compare two students by last, then first name
reset_student()	Free a student's names without freeing the struct itself
free_student()	Fully free a dynamically allocated student

How to Compile
Compile the program and test files using gcc:

bash
Copy
Edit
# Compile a specific test
gcc -Wall -Werror -std=c11 student.c test1.c -o test1
./test1

# Compile and run another test
gcc -Wall -Werror -std=c11 student.c test2.c -o test2
./test2
Example Test Run
Test: Changing First Name
c
Copy
Edit
Student *student = create_student("Kora", "Koala");
change_first_name(student, "Kourtney");
print_student(*student);
Output:

Copy
Edit
Koala, Kourtney
Memory Management
All student names and structures are dynamically allocated on the heap.
Each allocation has a matching free() in either:

reset_student() — frees only the names

free_student() — frees the entire student object

