#include <stdio.h>
#include <stdlib.h>

int main() {
    char count;
    char *ptr;
    char *p;

    ptr = malloc(27 * sizeof(char));   // 26 letters + 1 null size of char or int

    if (ptr == NULL) {
        printf("Memory allocation error.\n");
        return 1;
    }

    p = ptr;

    for (count = 65; count <= 90; count++) {
        *p = count;
        p++;
    }

    *p = '\0';

    printf("%s\n", ptr);

    free(ptr);

    return 0;
}