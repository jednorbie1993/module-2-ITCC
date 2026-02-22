#include <stdio.h>

/* Question 15: Copy one array of characters into another */
void copy_string(char dest[], char src[]) {
    int i = 0;
    while(src[i] != '\0') {
        dest[i] = src[i];
        i++;
    }
    dest[i] = '\0';
}

int main() {
    char src[] = "Hello World";
    char dest[50];
    copy_string(dest, src);

    printf("Question 15 - Source: %s\n", src);
    printf("Question 15 - Destination after copy: %s\n", dest);

    return 0;
}