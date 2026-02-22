#include <stdio.h>
#define MAX 10

int largest(int x[]);

int main() {
    int array[MAX + 1];
    int count;

    for (count = 0; count < MAX; count++) {
        printf("Enter an integer value: ");
        scanf("%d", &array[count]);

        if (array[count] == 0)
            break;
    }

    array[count] = 0;

    printf("\nLargest value = %d\n", largest(array));

    return 0;
}

int largest(int x[]) {
    int count = 0;
    int biggest = x[0];

    while (x[count] != 0) {
        if (x[count] > biggest)
            biggest = x[count];
        count++;
    }

    return biggest;
}