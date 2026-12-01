/*
Question 135: Assign explicit values starting from 10 and print them.
*/

#include <stdio.h>

enum Values {FIRST=10, SECOND, THIRD, FOURTH};
int main(void) {
    printf("%d %d %d %d\n", FIRST, SECOND, THIRD, FOURTH);
    return 0;
}
