#include <stdio.h>

struct data { int value; };

int main() {
    struct data arr[2] = {{10}, {20}};
    struct data *ptr = arr;  // pointer to first element

    ptr++;  // points to second element now

    printf("Q6 - Second element value: %d\n", ptr->value);
    return 0;
}