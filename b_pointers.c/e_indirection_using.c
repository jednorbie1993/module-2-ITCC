#include <stdio.h>

int main() {
    int num = 50;
    int *ptr = &num;

    *ptr = 200;

    printf("num = %d\n", num);

    return 0;
} // indirection using *