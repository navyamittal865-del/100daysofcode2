// Check if one string is a rotation of another.
#include <stdio.h>

int main(void)
{
    char a[500],b[500];
    fgets(a,sizeof(a),stdin);
    fgets(b,sizeof(b),stdin);
    int n=0,m=0;
    while(a[n]&&a[n]!='\n')n++;
    while(b[m]&&b[m]!='\n')m++;
    int ok=0;
    if(n==m)
    {
        for(int sh=0;sh<n;sh++)
        {
            int same=1;
            for(int i=0;i<n;i++)if(a[(i+sh)%n]!=b[i])
            {
                same=0;
                break;
            }
            if(same)
            {
                ok=1;
                break;
            }
        }
    }
    printf(ok?"Rotation\n":"Not rotation\n");
    return 0;
}
