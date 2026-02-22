#include <stdio.h>
#include <stdlib.h>

int main() {
    char *ptr;

    ptr = malloc(20);   // reserve 20 bytes

    if (ptr == NULL) {
        printf("Memory error!\n");
        return 1;
    }

    ptr[0] = 'H';
    ptr[1] = 'i';
    ptr[2] = '\0';

    printf("%s\n", ptr);

    free(ptr);  // important!

    return 0;
}