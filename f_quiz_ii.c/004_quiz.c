// Question 13
// Assign the value 100 to cost using direct and indirect access.

#include <stdio.h>

int main() {

    printf("Question 13:\n");
    printf("Assign 100 using direct and indirect access.\n\n");

    int cost = 0;
    int *p_cost = &cost;

    // Direct access
    cost = 100;
    printf("Direct access cost = %d\n", cost);

    // Indirect access
    *p_cost = 100;
    printf("Indirect access cost = %d\n", cost);

    return 0;
}