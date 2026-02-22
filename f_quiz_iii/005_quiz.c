#include <stdio.h>
#include <stdlib.h>

/* Question 14: Allocate space for 80-char string and input from user */
int main() {
    char *input = (char*)malloc(80 * sizeof(char));
    if(input == NULL) {
        printf("Memory allocation failed!\n");
        return 1;
    }

    printf("Question 14 - Enter string (up to 79 chars): ");
    fgets(input, 80, stdin);
    printf("You entered: %s\n", input);

    free(input);
    return 0;
}