#include <stdio.h>
#include <stdlib.h>
#include <conio.h>

int random_array[10][10][10];

int main() {
    int a, b, c;

    // Fill the array with random numbers
    for(a = 0; a < 10; a++)
        for(b = 0; b < 10; b++)
            for(c = 0; c < 10; c++)
                random_array[a][b][c] = rand(); // rand() stands for random

    // Display the array elements
    for(a = 0; a < 10; a++) {
        for(b = 0; b < 10; b++) {
            for(c = 0; c < 10; c++) {
                printf("random_array[%d][%d][%d] = %d\n", a, b, c, random_array[a][b][c]);
            }
        }
    }

    printf("\nAll done! Press any key to exit.");
    getch();

    return 0;
}