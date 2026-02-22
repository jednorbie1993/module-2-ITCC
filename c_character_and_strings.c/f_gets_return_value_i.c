#include <stdio.h>

int main() {

    char input[81];

    puts("Enter text:");
    fgets(input, sizeof(input), stdin);

    printf("You entered %s", input);

    return 0;
}