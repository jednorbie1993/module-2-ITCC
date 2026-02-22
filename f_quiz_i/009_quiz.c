#include <stdio.h>

int main() {
    int x, y;
    int array[10][3];

    for(x = 0; x < 10; x++)       // first dimension = 10
        for(y = 0; y < 3; y++)    // second dimension = 3
            array[x][y] = 0;

    return 0;
}//Corrected code fragment
//What is wrong with the following code fragment?