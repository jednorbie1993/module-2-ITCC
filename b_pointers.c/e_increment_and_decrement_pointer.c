#include <stdio.h>

int main() {
    int arr[3] = {1, 2, 3};
    int *ptr = arr;

    printf("%d\n", *ptr); // 1
    ptr++;
    printf("%d\n", *ptr); // 2
    ptr--;

    printf("%d\n", *ptr); // 1

    return 0;
}