/*
Question 139: Show that enums store integers by printing assigned values.
*/

#include <stdio.h>

enum Number {ONE=1, FIVE=5, TEN=10};
int main(void) {
    printf("ONE = %d\n", ONE);
    printf("FIVE = %d\n", FIVE);
    printf("TEN = %d\n", TEN);
    return 0;
}
