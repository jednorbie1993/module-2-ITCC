#include <stdio.h>

float expenses[13];
int count;

int main() {
    for (count = 1; count < 13; count++) {
        printf("Ilagay ang gastos para sa buwan %d: ", count);
        scanf("%f", &expenses[count]);
    }

    for (count = 1; count < 13; count++) {
        printf("\nBuwan %d = %.2f Pesos", count, expenses[count]);
    }

    printf("\n");
    return 0;
}