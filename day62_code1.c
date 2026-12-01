/*
Question 112: Write a program to take an integer array arr as input. The task is to find the maximum sum of any contiguous subarray using Kadane's algorithm. Print the maximum sum as output. If all elements are negative, print the largest (least negative) element.
*/

#include <stdio.h>

int main(void) {
    int n, arr[100], i, currentSum, maxSum;
    scanf("%d", &n);
    for (i = 0; i < n; i++) scanf("%d", &arr[i]);
    currentSum = maxSum = arr[0];
    for (i = 1; i < n; i++) {
        if (currentSum + arr[i] > arr[i]) currentSum += arr[i];
        else currentSum = arr[i];
        if (currentSum > maxSum) maxSum = currentSum;
    }
    printf("%d\n", maxSum);
    return 0;
}
