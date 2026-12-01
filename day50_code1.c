// Change the date format from dd/04/yyyy to dd-Apr-yyyy.
#include <stdio.h>

int main(void)
{
    int d,m,y;
    scanf("%d/%d/%d",&d,&m,&y);
    const char *mon[]=
    {
        "Jan","Feb","Mar","Apr","May","Jun","Jul","Aug","Sep","Oct","Nov","Dec"
    }
    ;
    if(m>=1&&m<=12)printf("%02d-%s-%04d\n",d,mon[m-1],y);
    return 0;
}
