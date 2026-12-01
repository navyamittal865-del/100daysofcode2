/*
Question 124: Take two filenames from the user – a source file and a destination file. Copy all the content from the source file to the destination file using fgetc() and fputc().
*/

#include <stdio.h>

int main(void) {
    FILE *source, *destination;
    char sourceName[100], destinationName[100];
    int ch;
    scanf("%99s %99s", sourceName, destinationName);
    source = fopen(sourceName, "r"); destination = fopen(destinationName, "w");
    if (source == NULL || destination == NULL) { printf("Error opening file.\n"); return 1; }
    while ((ch = fgetc(source)) != EOF) fputc(ch, destination);
    fclose(source); fclose(destination);
    printf("File copied successfully.\n");
    return 0;
}
