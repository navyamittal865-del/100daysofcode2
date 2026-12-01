// Find the longest word in a sentence.
#include <stdio.h>

int main(void)
{
    char s[500],best[500]=
    {
        0
    }
    ,cur[500];
    fgets(s,sizeof(s),stdin);
    int bi=0,ci=0;
    for(int i=0;;i++)
    {
        char ch=s[i];
        if(ch==' '||ch=='\n'||ch=='\0')
        {
            cur[ci]=0;
            if(ci>bi)
            {
                bi=ci;
                for(int j=0;j<=ci;j++)best[j]=cur[j];
            }
            ci=0;
            if(ch==0)break;
        }
        else cur[ci++]=ch;
    }
    printf("%s\n",best);
    return 0;
}
