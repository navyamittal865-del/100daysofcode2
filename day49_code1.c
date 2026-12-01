// Print the initials of a name.
#include <stdio.h>

int main(void)
{
    char s[500];
    fgets(s,sizeof(s),stdin);
    int first=1;
    for(int i=0;s[i];i++)if(i==0||s[i-1]==' ')
    {
        if(!first)putchar('.');
        putchar(s[i]);
        first=0;
    }
    printf(".\n");
    return 0;
}
