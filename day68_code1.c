/*
Question 118: Write a program to take an input array of size n. The array should contain all the integers between 0 to n except for one. Print that missing number
*/

#include <stdio.h>

int main(void) {
    int n, arr[100], i, sum = 0, expected;
    scanf("%d", &n);
    for (i = 0; i < n; i++) { scanf("%d", &arr[i]); sum += arr[i]; }
    expected = n * (n + 1) / 2;
    printf("%d\n", expected - sum);
    return 0;
}
