/*
Question 125: Open an existing file in append mode and allow the user to enter a new line of text. Append the text at the end without overwriting existing content.
*/

#include <stdio.h>

int main(void) {
    FILE *fp;
    char filename[100], text[500];
    scanf("%99s", filename); getchar();
    fp = fopen(filename, "a");
    if (fp == NULL) { printf("Unable to open file.\n"); return 1; }
    fgets(text, sizeof(text), stdin);
    fputs(text, fp);
    fclose(fp);
    printf("Text appended successfully.\n");
    return 0;
}
