#include <stdio.h>

int main() {
    int arr[5] = {10, 20, 30, 40, 50};

    int *ptr1 = &arr[4];  // points to 50
    int *ptr2 = &arr[1];  // points to 20

    int difference = ptr1 - ptr2;

    printf("Difference: %d\n", difference);

    return 0;
}