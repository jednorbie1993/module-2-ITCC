// Question 15
// Assign the address of a float variable radius to a pointer.

#include <stdio.h>

int main() {

    printf("Question 15:\n");
    printf("Assign address of float radius to pointer.\n\n");

    float radius = 5.5;
    float *p_radius = &radius;

    printf("radius value: %.2f\n", radius);
    printf("Pointer holds address: %p\n", p_radius);

    return 0;
}