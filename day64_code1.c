/*
Question 114: Write a program to take a string s as input. The task is to find the length of the longest substring without repeating characters. Print the length as output.
*/

#include <stdio.h>
#include <string.h>

int main(void) {
    char s[500];
    int i, j, len, maxLen = 0, repeat;
    fgets(s, sizeof(s), stdin);
    s[strcspn(s, "\n")] = '\0';
    len = strlen(s);
    for (i = 0; i < len; i++) {
        repeat = 0;
        for (j = i; j < len; j++) {
            int k;
            for (k = i; k < j; k++) if (s[k] == s[j]) { repeat = 1; break; }
            if (repeat) break;
            if (j - i + 1 > maxLen) maxLen = j - i + 1;
        }
    }
    printf("%d\n", maxLen);
    return 0;
}
