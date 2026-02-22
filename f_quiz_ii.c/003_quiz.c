// Question 12
// If you have a type int variable named cost,
// declare and initialize a pointer named p_cost that points to that variable.

#include <stdio.h>

int main() {

    printf("Question 12:\n");
    printf("Declare int cost and pointer p_cost pointing to it.\n\n");

    int cost = 50;
    int *p_cost = &cost;

    printf("cost value: %d\n", cost);
    printf("Address of cost: %p\n", &cost);
    printf("Pointer p_cost holds: %p\n", p_cost);

    return 0;
}