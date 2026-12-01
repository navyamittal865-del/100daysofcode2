/*
Question 131: Create an enumeration for days (SUNDAY to SATURDAY) and print each day with its integer value.
*/

#include <stdio.h>

enum Day {SUNDAY, MONDAY, TUESDAY, WEDNESDAY, THURSDAY, FRIDAY, SATURDAY};
int main(void) {
    char *days[] = {"SUNDAY", "MONDAY", "TUESDAY", "WEDNESDAY", "THURSDAY", "FRIDAY", "SATURDAY"};
    int i;
    for (i = SUNDAY; i <= SATURDAY; i++) printf("%s = %d\n", days[i], i);
    return 0;
}
