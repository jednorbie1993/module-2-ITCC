#include <stdio.h>

int main() {
    printf("Section 1: Introduction to Programming - Module 2, Lesson 5\n\n");

    printf("1. Which of C's data types can be used in an array?\n");
    printf("Answer: int, float, double, char, struct, pointer types\n\n");

    printf("2. If an array is declared with 10 elements, what is the subscript of the first element?\n");
    printf("Answer: 0\n\n");

    printf("3. In a one-dimensional array declared with n elements, what is the subscript of the last element?\n");
    printf("Answer: n-1\n\n");

    printf("4. What happens if your program tries to access an array element with an out-of-range subscript?\n");
    printf("Answer: Undefined behavior (may read garbage, overwrite memory, or crash program)\n\n");

    printf("5. How do you declare a multidimensional array?\n");
    printf("Answer: int array[3][5];  // 2D array, 3 rows, 5 columns\n");
    printf("Example 3D: int array[2][3][4];\n\n");

    printf("6. An array is declared as: int array[2][3][5][8]; How many total elements?\n");
    printf("Answer: 2 * 3 * 5 * 8 = 240 elements\n\n");

    printf("7. What would be the name of the tenth element in the array from question 6?\n");
    printf("Answer: array[0][1][1][1] (row-major order)\n\n");

    printf("8. Declare three 1D integer arrays named one, two, three, 1000 elements each.\n");
    printf("Answer: int one[1000], two[1000], three[1000];\n\n");

    printf("9. Declare a 10-element integer array and initialize all to 1.\n");
    printf("Answer: int arr[10] = {1,1,1,1,1,1,1,1,1,1};\n\n");

    printf("10. Initialize all elements of int eightyeight[88] to 88.\n");
    printf("Answer:\nint eightyeight[88];\nfor(int i=0;i<88;i++) eightyeight[i]=88;\n\n");

    printf("11. Initialize all elements of int stuff[12][10] to 0.\n");
    printf("Answer:\nint stuff[12][10];\nfor(int i=0;i<12;i++)\n");
    printf("  for(int j=0;j<10;j++) stuff[i][j]=0;\n\n");

    printf("12. What is wrong with the following code fragment?\n");
    printf("Answer: Loop indices were swapped and main() should return int.\n\n");

    return 0;
}