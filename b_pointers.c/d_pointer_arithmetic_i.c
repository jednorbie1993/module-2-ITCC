/* Demonstrates using pointer arithmetic to access
   array elements with pointer notation. */

#include <stdio.h>
#define MAX 10  // Maximum number of elements in arrays

int main() {
    /* Declare and initialize an integer array */
    int i_array[MAX] = {0, 1, 2, 3, 4, 5, 6, 7, 8, 9};

    /* Declare a pointer to int */
    int *i_ptr;

    /* Declare and initialize a float array */
    float f_array[MAX] = {0.0, 0.1, 0.2, 0.3, 0.4, 0.5, 0.6, 0.7, 0.8, 0.9};

    /* Declare a pointer to float */
    float *f_ptr;

    /* Declare a counter variable for the loop */
    int count;

    /* Initialize the pointers to point to the beginning of the arrays */
    i_ptr = i_array;   // Equivalent to &i_array[0]
    f_ptr = f_array;   // Equivalent to &f_array[0]

    /* Loop through the arrays using pointers */
    for (count = 0; count < MAX; count++) {
        /* Dereference pointers to access values and print them
           Then increment pointers to move to the next element */
        printf("%d\t%f\n", *i_ptr++, *f_ptr++);
    }

    return 0;
}