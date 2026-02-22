#include <stdio.h>

int main() {

    char lname[81], fname[81];
    int count, id_num;

    puts("Enter last name, first name, ID number separated by spaces:");

    count = scanf("%s%s%d", lname, fname, &id_num);

    printf("%d items entered: %s %s %d\n", count, fname, lname, id_num);

    return 0;
}