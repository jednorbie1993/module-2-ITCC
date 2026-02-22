#include <stdio.h>
#include <string.h>

/* Question 5: Declare and initialize a structure named address */
struct address {
    char name[31];
    char add1[31];
    char add2[31];
    char city[11];
    char state[3];
    char zip[11];
};

int main() {
    struct address myaddress = {
        "Bradley Jones",
        "CAP",
        "P.O. Box 1213",
        "Manila",
        "PI",
        "46032-1213"
    };

    printf("Q5 - Name: %s\n", myaddress.name);
    printf("Q5 - Address1: %s\n", myaddress.add1);
    printf("Q5 - City: %s\n", myaddress.city);
    return 0;
}