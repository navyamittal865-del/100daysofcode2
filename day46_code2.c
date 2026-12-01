// Find the first repeating lowercase alphabet in a string.
#include <stdio.h>

int main(void)
{
    char s[500];
    int f[26]=
    {
        0
    }
    ;
    fgets(s,sizeof(s),stdin);
    for(int i=0;s[i];i++)if(s[i]>='a'&&s[i]<='z')f[s[i]-'a']++;
    for(int i=0;s[i];i++)if(s[i]>='a'&&s[i]<='z'&&f[s[i]-'a']>1)
    {
        printf("%c\n",s[i]);
        break;
    }
    return 0;
}
