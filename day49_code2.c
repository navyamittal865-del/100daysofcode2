// Print initials of a name with the surname displayed in full.
#include <stdio.h>

int main(void)
{
    char s[500];
    fgets(s,sizeof(s),stdin);
    int last=0;
    for(int i=0;s[i]&&s[i]!='\n';i++)if(s[i]==' ')last=i+1;
    for(int i=0;i<last;i++)if(i==0||s[i-1]==' ')printf("%c.",s[i]);
    if(last>0)putchar(' ');
    for(int i=last;s[i]&&s[i]!='\n';i++)putchar(s[i]);
    putchar('\n');
    return 0;
}
