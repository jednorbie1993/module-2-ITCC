#include <stdio.h>

int main() {
    // Declare variables
    int vint = 12252;
    char vchar = 90;
    float vfloat = 1200.156004;

    // Declare pointers
    int *p_vint = &vint;
    char *p_vchar = &vchar;
    float *p_vfloat = &vfloat;

    // Print values directly and via pointers
    printf("Direct access:\n");
    printf("vint = %d, vchar = %d, vfloat = %.6f\n", vint, vchar, vfloat);

    printf("\nAccess via pointers:\n");
    printf("*p_vint = %d, *p_vchar = %d, *p_vfloat = %.6f\n", 
           *p_vint, *p_vchar, *p_vfloat);

    // Print addresses
    printf("\nAddresses:\n");
    printf("Address of vint: %p, via pointer: %p\n", &vint, p_vint);
    printf("Address of vchar: %p, via pointer: %p\n", &vchar, p_vchar);
    printf("Address of vfloat: %p, via pointer: %p\n", &vfloat, p_vfloat);

    return 0;
}