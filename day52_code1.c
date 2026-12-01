// Find the index of the smallest element greater than or equal to x in a sorted array.
#include <stdio.h>

int main()
{
    int n, x, i, index = -1;
    int a[100];

    scanf("%d", &n);
    for(i = 0; i < n; i++)
        scanf("%d", &a[i]);
    scanf("%d", &x);

    for(i = 0; i < n; i++)
    {
        if(a[i] >= x)
        {
            index = i;
            break;
        }
    }

    printf("%d", index);
    return 0;
}
