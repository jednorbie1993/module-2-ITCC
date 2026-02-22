#include <stdio.h>

int main() {

    printf("Lesson 7 - Strings and ASCII\n\n");

    printf("1. ASCII range?\n");
    printf("Answer: 0 to 127 (standard ASCII)\n\n");

    printf("2. Single character in single quotes?\n");
    printf("Answer: Interpreted as a char literal (numeric ASCII value).\n\n");

    printf("3. Definition of string in C?\n");
    printf("Answer: An array of characters terminated by '\\0'.\n\n");

    printf("4. Literal string?\n");
    printf("Answer: A string written in double quotes, e.g. \"Hello\".\n\n");

    printf("5. Why n+1 for strings?\n");
    printf("Answer: Extra space for null terminator '\\0'.\n\n");

    printf("6. Literal string interpretation?\n");
    printf("Answer: Stored in memory with automatic '\\0' at the end.\n\n");

    printf("7. ASCII values:\n");
    printf("a = 97\n");
    printf("A = 65\n");
    printf("9 = 57\n");
    printf("space = 32\n");
    printf("╬ and ♠ are NOT part of standard ASCII.\n\n");

    printf("8. ASCII translation:\n");
    printf("73 = I\n");
    printf("32 = space\n");
    printf("99 = c\n");
    printf("97 = a\n");
    printf("110 = n\n");
    printf("0 = null character\n\n");

    return 0;
}