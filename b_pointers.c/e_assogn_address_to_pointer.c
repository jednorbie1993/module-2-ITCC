#include <stdio.h>

int main() {
    int num = 100;
    int *ptr;

    ptr = &num;

    printf("Value: %d\n", *ptr);

    return 0;
}