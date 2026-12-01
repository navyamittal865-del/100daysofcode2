/*
Question 133: Create an enum for months and print how many days each month has.
*/

#include <stdio.h>

enum Month {JANUARY=1, FEBRUARY, MARCH, APRIL, MAY, JUNE, JULY, AUGUST, SEPTEMBER, OCTOBER, NOVEMBER, DECEMBER};
int main(void) {
    int month;
    scanf("%d", &month);
    if (month == FEBRUARY) printf("28 or 29 days\n");
    else if (month==APRIL || month==JUNE || month==SEPTEMBER || month==NOVEMBER) printf("30 days\n");
    else if (month>=JANUARY && month<=DECEMBER) printf("31 days\n");
    else printf("Invalid month\n");
    return 0;
}
