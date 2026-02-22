#include <stdio.h>
#define MAX 10

int main() {
    int i_array[MAX] = {0, 1, 2, 3, 4, 5, 6, 7, 8, 9};
    int *i_ptr = i_array;

    float f_array[MAX] = {0.0, 0.1, 0.2, 0.3, 0.4, 0.5, 0.6, 0.7, 0.8, 0.9};
    float *f_ptr = f_array;

    int count;

    printf("Integer array:\n");
    for (count = 0; count < MAX; count++) {
        printf("%d ", *i_ptr++);
    }

    printf("\nFloat array:\n");
    for (count = 0; count < MAX; count++) {
        printf("%.1f ", *f_ptr++);
    }

    printf("\n");
    return 0;
}