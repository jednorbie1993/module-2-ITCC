// Question 14
// Print the value of the pointer and the value being pointed to.

#include <stdio.h>

int main() {

    printf("Question 14:\n");
    printf("Print pointer address and pointed value.\n\n");

    int cost = 100;
    int *p_cost = &cost;

    printf("Pointer address: %p\n", p_cost);
    printf("Value pointed to: %d\n", *p_cost);

    return 0;
}