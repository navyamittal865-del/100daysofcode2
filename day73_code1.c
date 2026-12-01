/*
Question 123: Read a text file and count the total number of characters, words, and lines. A word is defined as a sequence of non-space characters separated by spaces or newlines.
*/

#include <stdio.h>

int main(void) {
    FILE *fp;
    char filename[100], ch;
    int characters = 0, words = 0, lines = 0, inWord = 0;
    scanf("%99s", filename);
    fp = fopen(filename, "r");
    if (fp == NULL) { printf("File not found.\n"); return 1; }
    while ((ch = fgetc(fp)) != EOF) {
        characters++;
        if (ch == '\n') lines++;
        if (ch == ' ' || ch == '\n' || ch == '\t') inWord = 0;
        else if (!inWord) { words++; inWord = 1; }
    }
    fclose(fp);
    printf("Characters: %d\nWords: %d\nLines: %d\n", characters, words, lines);
    return 0;
}
