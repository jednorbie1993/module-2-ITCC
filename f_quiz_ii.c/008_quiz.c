// Question 17
// Write a function sumarrays() that totals all values in two arrays.

#include <stdio.h>

int sumarrays(int a[], int b[], int sizeA, int sizeB) {
    int total = 0;

    for(int i = 0; i < sizeA; i++)
        total += a[i];

    for(int i = 0; i < sizeB; i++)
        total += b[i];

    return total;
}

int main() {

    printf("Question 17:\n");
    printf("Function sumarrays demonstration.\n\n");

    int arr1[3] = {1, 2, 3};
    int arr2[3] = {4, 5, 6};

    int result = sumarrays(arr1, arr2, 3, 3);

    printf("Total sum: %d\n", result);

    return 0;
}