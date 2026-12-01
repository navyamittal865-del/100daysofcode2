// Find the previous greater element for every element of an array using nested loops.
#include <stdio.h>

int main()
{
    int n, i, j, previous;
    int a[100];

    scanf("%d", &n);
    for(i = 0; i < n; i++)
        scanf("%d", &a[i]);

    for(i = 0; i < n; i++)
    {
        previous = -1;
        for(j = i - 1; j >= 0; j--)
        {
            if(a[j] > a[i])
            {
                previous = a[j];
                break;
            }
        }
        printf("%d", previous);
        if(i != n - 1)
            printf(", ");
    }

    return 0;
}
