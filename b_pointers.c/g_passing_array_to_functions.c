#include <stdio.h>
#define MAX 10

int largest(int *x, int size);

int main() {
    int array[MAX];
    int count;

    for (count = 0; count < MAX; count++) {
        printf("Enter an integer value: ");
        scanf("%d", &array[count]);
    }

    printf("\nLargest value = %d\n", largest(array, MAX));

    return 0;
}

int largest(int *x, int size) {
    int count;
    int biggest = x[0];

    for (count = 1; count < size; count++) {
        if (x[count] > biggest) {
            biggest = x[count];
        }
    }

    return biggest;
}