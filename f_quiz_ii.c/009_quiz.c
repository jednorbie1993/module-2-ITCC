// Question 18
// Use the function from Question 17 in a simple program.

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

    printf("Question 18:\n");
    printf("Using sumarrays in a simple full program.\n\n");

    int arr1[5] = {10, 20, 30, 40, 50};
    int arr2[5] = {5, 4, 3, 2, 1};

    int total = sumarrays(arr1, arr2, 5, 5);

    printf("Final total: %d\n", total);

    return 0;
}