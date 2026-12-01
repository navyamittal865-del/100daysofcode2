/*
Question 121: Write a C program that creates a text file named info.txt in write mode. The program should take the user’s name and age as input, and write them to the file using fprintf(). After writing, display a message confirming that the data was successfully saved.
*/

#include <stdio.h>

int main(void) {
    FILE *fp;
    char name[100];
    int age;
    fp = fopen("info.txt", "w");
    if (fp == NULL) { printf("Unable to create file.\n"); return 1; }
    printf("Enter name: "); fgets(name, sizeof(name), stdin);
    printf("Enter age: "); scanf("%d", &age);
    fprintf(fp, "Name: %sAge: %d\n", name, age);
    fclose(fp);
    printf("Data successfully saved.\n");
    return 0;
}
