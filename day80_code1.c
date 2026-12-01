/*
Question 130: Store multiple student records (name, roll number, marks) into a file using fprintf(). Then read them using fscanf() and display each record.
*/

#include <stdio.h>

int main(void) {
    FILE *fp;
    char name[50];
    int n, i, roll;
    float marks;
    fp = fopen("students.txt", "w");
    if (fp == NULL) return 1;
    scanf("%d", &n);
    for (i = 0; i < n; i++) { scanf("%49s %d %f", name, &roll, &marks); fprintf(fp, "%s %d %.2f\n", name, roll, marks); }
    fclose(fp);
    fp = fopen("students.txt", "r");
    while (fscanf(fp, "%49s %d %f", name, &roll, &marks) == 3) printf("%s %d %.2f\n", name, roll, marks);
    fclose(fp);
    return 0;
}
