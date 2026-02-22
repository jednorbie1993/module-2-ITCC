#include <stdio.h>

int main() {
    int i[10];        // int array
    float f[10];      // float array
    double d[10];     // double array

    printf("\t\tInteger\t\tFloat\t\tDouble\n");
    printf("==========================================\n");

    for (int x = 0; x < 10; x++) {
        printf("Element %d:\t%p\t%p\t%p\n", 
               x, &i[x], &f[x], &d[x]);
    }

    printf("==========================================\n");
    return 0;
}