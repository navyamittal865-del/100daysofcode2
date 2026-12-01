/*
Question 109: Write a program to take an integer array arr and an integer k as inputs. Print the maximum sum of all the subarrays of size k.
*/

#include <stdio.h>

int main(void) {
    int n, k, arr[100], i, j, sum, maxSum;
    scanf("%d", &n);
    for (i = 0; i < n; i++) scanf("%d", &arr[i]);
    scanf("%d", &k);
    maxSum = -2147483647;
    for (i = 0; i <= n - k; i++) {
        sum = 0;
        for (j = i; j < i + k; j++) sum += arr[j];
        if (sum > maxSum) maxSum = sum;
    }
    printf("%d\n", maxSum);
    return 0;
}
