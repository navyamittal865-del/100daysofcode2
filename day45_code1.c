// Count frequency of a given character in a string.
#include <stdio.h>

int main(void)
{
    char s[500],ch;
    fgets(s,sizeof(s),stdin);
    scanf(" %c",&ch);
    int count=0;
    for(int i=0;s[i];i++)if(s[i]==ch)count++;
    printf("%d\n",count);
    return 0;
}
