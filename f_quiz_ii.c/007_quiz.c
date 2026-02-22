// Question 16
// Show two ways to assign 100 to the third element of data[].

#include <stdio.h>

int main() {

    printf("Question 16:\n");
    printf("Assign 100 to third element of array in two ways.\n\n");

    int data[5] = {0};

    // Method 1
    data[2] = 100;

    // Method 2
    *(data + 2) = 100;

    printf("Third element value: %d\n", data[2]);

    return 0;
}