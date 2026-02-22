#include <stdio.h>
#include <stdlib.h> // for malloc

int main() {
    char *ptr = malloc(27);

    if (ptr == NULL) return 1;

    for (int i = 0; i < 26; i++)
        ptr[i] = 'A' + i; // a + i = 2 tapos b + i = 3 tapos c .... so on....

    ptr[26] = '\0'; // end of string string is character int

    puts(ptr);

    free(ptr);
    return 0;
}