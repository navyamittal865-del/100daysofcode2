// Reverse each word in a sentence without changing the word order.
#include <stdio.h>

int main(void)
{
    char s[500];
    fgets(s,sizeof(s),stdin);
    int start=0;
    for(int i=0;;i++)
    {
        if(s[i]==' '||s[i]=='\n'||s[i]==0)
        {
            for(int j=i-1;j>=start;j--)putchar(s[j]);
            if(s[i]==' ')putchar(' ');
            if(s[i]!=' ')break;
            start=i+1;
        }
    }
    putchar('\n');
    return 0;
}
