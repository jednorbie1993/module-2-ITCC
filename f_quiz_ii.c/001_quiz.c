#include <stdio.h>

int main() {

    printf("Introduction to Programming\n");
    printf("Module: 2\n");
    printf("Lesson 6\n\n");

    printf("Section 1:\n\n");

    printf("1. What operator is used to determine the address of a variable?\n");
    printf("Answer: & (address-of operator)\n\n");

    printf("2. What operator is used to determine the value at the location pointed to by a pointer?\n");
    printf("Answer: * (dereference operator)\n\n");

    printf("3. What is a pointer?\n");
    printf("Answer: A pointer is a variable that stores the memory address of another variable.\n\n");

    printf("4. What is indirection?\n");
    printf("Answer: Indirection is accessing the value stored at the address a pointer points to using *.\n\n");

    printf("5. How are the elements of an array stored in memory?\n");
    printf("Answer: In contiguous memory locations (stored next to each other).\n\n");

    printf("6. Show two ways to obtain the address of the first element of the array data[].\n");
    printf("Answer: &data[0]  and  data\n\n");

    printf("7. If an array is passed to a function, what are two ways to know where the end is?\n");
    printf("Answer: Pass the size as parameter OR use a sentinel value (like \\0 in strings).\n\n");

    printf("8. What are the six operations that can be done with a pointer?\n");
    printf("Answer:\n");
    printf("- Assign pointer value\n");
    printf("- Dereference\n");
    printf("- Take address\n");
    printf("- Pointer arithmetic (+, -)\n");
    printf("- Compare pointers\n");
    printf("- Subtract pointers\n\n");

    printf("9. If first pointer points to 3rd element and second to 4th, what is result of subtraction?\n");
    printf("Answer: 1\n\n");

    printf("10. If array is float, what is result when subtracting pointers?\n");
    printf("Answer: 1 (pointer subtraction counts elements, not bytes)\n\n");

    printf("11-18: See code examples below in separate sections.\n");

    return 0;
}