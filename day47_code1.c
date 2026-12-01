// Check if two strings are anagrams of each other.
#include <stdio.h>

int main(void)
{
    char a[500],b[500];
    int f[256]=
    {
        0
    }
    ;
    fgets(a,sizeof(a),stdin);
    fgets(b,sizeof(b),stdin);
    for(int i=0;a[i]&&a[i]!='\n';i++)f[(unsigned char)a[i]]++;
    for(int i=0;b[i]&&b[i]!='\n';i++)f[(unsigned char)b[i]]--;
    int ok=1;
    for(int i=0;i<256;i++)if(f[i])ok=0;
    printf(ok?"Anagrams\n":"Not anagrams\n");
    return 0;
}
