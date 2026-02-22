#include <stdio.h>
#include <stdlib.h>

int main() {
    char *ptr = malloc(27);
    char *p = ptr;

    if (ptr == NULL) return 1;

    for (char c = 'A'; c <= 'Z'; c++)
        *p++ = c;

    *p = '\0';

    puts(ptr);

    free(ptr);
    return 0;
}