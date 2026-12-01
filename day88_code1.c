/*
Question 138: Print all enum names and integer values using a loop.
*/

#include <stdio.h>

enum Level {LOW, MEDIUM, HIGH};
int main(void) {
    char *names[] = {"LOW", "MEDIUM", "HIGH"};
    int i;
    for (i = LOW; i <= HIGH; i++) printf("%s = %d\n", names[i], i);
    return 0;
}
