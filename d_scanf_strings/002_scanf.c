#include <stdio.h>

int main() {
    char s1[10], s2[10], s3[10];

    printf("Enter three strings (max 3 chars each): ");
    scanf("%3s %3s %3s", s1, s2, s3); // note space between %3s

    printf("You typed: %s %s %s\n", s1, s2, s3);

    return 0;
}

/*#include <stdio.h>

int main() {
    char name[20];
    printf("Enter your name: "); // <- prompt
    scanf("%s", name);
    printf("You typed: %s\n", name);
    return 0;
}

/*#include <stdio.h>

int main() {

    char s1[10], s2[10], s3[10];

    scanf("%3s%3s%3s", s1, s2, s3);

    printf("%s %s %s\n", s1, s2, s3);

    return 0;
}*/