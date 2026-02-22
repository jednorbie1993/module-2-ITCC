#include <stdio.h>

int main() {
    int var = 10;       // Regular integer variable
    int *ptr = &var;    // Pointer to var, initialized with its address

    printf("Direct access: var = %d\n", var);      // Access var normally
    printf("Indirect access: var = %d\n", *ptr);  // Access var via pointer

    printf("Address of var: %p\n", &var);         // Print address of var
    printf("Pointer points to: %p\n", ptr);      // Pointer stores the address

    *ptr = 25;                                    // Change var via pointer
    printf("After change via pointer, var = %d\n", var);

    return 0;
}