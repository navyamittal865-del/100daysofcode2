// Print all sub-strings of a string.
#include <stdio.h>

int main(void)
{
    char s[500];
    fgets(s,sizeof(s),stdin);
    int n=0,first=1;
    while(s[n]&&s[n]!='\n')n++;
    for(int i=0;i<n;i++)for(int j=i;j<n;j++)
    {
        if(!first)printf(",");
        for(int k=i;k<=j;k++)putchar(s[k]);
        first=0;
    }
    putchar('\n');
    return 0;
}
