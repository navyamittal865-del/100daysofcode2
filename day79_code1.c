/*
Question 129: A file numbers.txt contains a list of integers separated by spaces. Read all integers, compute their sum and average, and print both.
*/

#include <stdio.h>

int main(void) {
    FILE *fp;
    int num, count = 0, sum = 0;
    float average;
    fp = fopen("numbers.txt", "r");
    if (fp == NULL) { printf("File not found.\n"); return 1; }
    while (fscanf(fp, "%d", &num) == 1) { sum += num; count++; }
    fclose(fp);
    average = count ? (float)sum / count : 0;
    printf("Sum: %d\nAverage: %.2f\n", sum, average);
    return 0;
}
