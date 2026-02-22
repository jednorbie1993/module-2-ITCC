#include <stdio.h>

int main() {
    int checker[8][8];  // 2D array: 8 rows x 8 columns
    int row, col;

    // Fill the checkerboard with 0 (empty) or 1 (occupied)
    for(row = 0; row < 8; row++) {
        for(col = 0; col < 8; col++) {
            checker[row][col] = (row + col) % 2; // Alternating 0 and 1
        }
    }

    // Print the checkerboard
    for(row = 0; row < 8; row++) {
        for(col = 0; col < 8; col++) {
            printf("%d ", checker[row][col]);
        }
        printf("\n");
    }

    return 0;
}