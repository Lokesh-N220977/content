#include <stdio.h>
#include "sample.c"
#include"sample1.c"

// Function declarations
void increment();
void display();
extern int count;
int main() {
    printf("Initial count in main.c: %d\n", count);
    increment();  // Call function from file1.c
    display();    // Call function from file2.c
    return 0;
}
