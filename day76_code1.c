/*
Question 126: Ask the user for a filename. Check if it exists by trying to open it in read mode. If the file pointer is NULL, print an error message; otherwise, read and display its content.
*/

#include <stdio.h>

int main(void) {
    FILE *fp;
    char filename[100], line[200];
    scanf("%99s", filename);
    fp = fopen(filename, "r");
    if (fp == NULL) { printf("File does not exist.\n"); return 1; }
    while (fgets(line, sizeof(line), fp) != NULL) printf("%s", line);
    fclose(fp);
    return 0;
}
