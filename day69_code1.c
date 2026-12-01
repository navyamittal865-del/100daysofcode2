/*
Question 119: Write a program to take an integer array as input. Only one element will be repeated. Print the repeated element. Try to find the result in one single iteration.
*/

#include <stdio.h>

int main(void) {
    int n, arr[100], seen[1000] = {0}, i;
    scanf("%d", &n);
    for (i = 0; i < n; i++) scanf("%d", &arr[i]);
    for (i = 0; i < n; i++) {
        if (seen[arr[i]]) { printf("%d\n", arr[i]); break; }
        seen[arr[i]] = 1;
    }
    return 0;
}
