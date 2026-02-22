#include <stdio.h>
#include <string.h>

/* Question 16: Accept two strings, return pointer to longer string */
int main() {
    char s1[] = "Short";
    char s2[] = "Much longer string";
    char *longer = (strlen(s1) > strlen(s2)) ? s1 : s2;

    printf("Question 16 - Longer string: %s\n", longer);
    return 0;
}