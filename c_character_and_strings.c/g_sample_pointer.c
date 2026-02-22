#include <stdio.h>

int main() {
    int num = 10;      // regular integer
    int *ptr = &num;   // pointer na nag-hold ng address ng num

    printf("Value of num: %d\n", num);        // direct access
    printf("Address of num: %p\n", &num);     // address ng num
    printf("Value via pointer: %d\n", *ptr);  // indirect access gamit pointer
    printf("Pointer stores address: %p\n", ptr); // pointer mismo

    // Changing value via pointer
    *ptr = 20;
    printf("New value of num: %d\n", num);

    return 0;
}