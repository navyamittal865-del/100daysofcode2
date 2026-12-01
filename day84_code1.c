/*
Question 134: Define an enum with SUCCESS, FAILURE, and TIMEOUT, and print messages accordingly.
*/

#include <stdio.h>

enum Status {SUCCESS, FAILURE, TIMEOUT};
int main(void) {
    int value;
    scanf("%d", &value);
    switch (value) {
        case SUCCESS: printf("Operation successful\n"); break;
        case FAILURE: printf("Operation failed\n"); break;
        case TIMEOUT: printf("Operation timed out\n"); break;
        default: printf("Invalid status\n");
    }
    return 0;
}
