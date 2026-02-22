#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* Question 17: Concatenate two strings using malloc and return pointer */
int main() {
    char a[] = "Hello ";
    char b[] = "World!";
    int len = strlen(a) + strlen(b) + 1;
    char *concat_str = (char*)malloc(len * sizeof(char));

    if(concat_str == NULL) {
        printf("Memory allocation failed!\n");
        return 1;
    }

    strcpy(concat_str, a);
    strcat(concat_str, b);

    printf("Question 17 - Concatenated string: %s\n", concat_str);

    free(concat_str);
    return 0;
}