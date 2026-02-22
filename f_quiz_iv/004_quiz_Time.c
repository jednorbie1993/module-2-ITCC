#include <stdio.h>

/* Question 7: Define a structure named time with 3 int members */
struct time {
    int hours;
    int minutes;
    int seconds;
};

int main() {
    struct time t1 = {12, 30, 45};
    printf("Q7 - Time: %02d:%02d:%02d\n", t1.hours, t1.minutes, t1.seconds);
    return 0;
}