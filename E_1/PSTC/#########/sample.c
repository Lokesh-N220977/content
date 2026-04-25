#include <stdio.h>

extern int count;  // Declare the variable from file1.c

void display() {
    printf("Count in file2.c: %d\n", count);
}
