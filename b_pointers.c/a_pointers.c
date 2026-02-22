#include <stdio.h>

int main() {
    // Step 1: Declare and initialize a regular int variable
    int var = 10;

    // Step 2: Declare a pointer to int
    int *ptr;

    // Step 3: Initialize the pointer to point to var
    ptr = &var; // &var gives the memory address of var

    // Step 4: Access var directly
    printf("Direct access: var = %d\n", var);

    // Step 5: Access var indirectly using pointer
    printf("Indirect access via pointer: var = %d\n", *ptr);

    // Step 6: Print the address of var
    printf("Address of var using &: %p\n", &var);

    // Step 7: Print the address of var using pointer
    printf("Address of var via pointer: %p\n", ptr);

    // Step 8: Change value of var using pointer
    *ptr = 25; // dereference pointer to modify var
    printf("After changing via pointer, var = %d\n", var);

    return 0;
}