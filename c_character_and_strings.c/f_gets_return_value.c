#include <stdio.h>

char input[81], *ptr;

int main() {

    puts("Enter text a line at a time, then press Enter.");
    puts("Enter a blank line when done.");

    while (*(ptr = gets(input)) != NULL)
        printf("You entered %s\n", input);

    puts("Thank you and good-bye");

    return 0;
}