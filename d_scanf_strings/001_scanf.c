#include <stdio.h>

int main() {
    char s1[20], s2[20], s3[20];

    printf("Enter three words: "); // <- prompt
    scanf("%s %s %s", s1, s2, s3); // note spaces

    printf("You typed: %s %s %s\n", s1, s2, s3);

    return 0;
}

/*#include <stdio.h>

int main() {

    char s1[20], s2[20], s3[20];

    scanf("%s%s%s", s1, s2, s3);

    printf("%s %s %s\n", s1, s2, s3);

    return 0;
}*/