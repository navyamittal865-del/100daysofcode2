// Print the product of all array elements except the current element.
#include <stdio.h>

int main()
{
    int n, i, j;
    long long product;
    int a[100];

    scanf("%d", &n);
    for(i = 0; i < n; i++)
        scanf("%d", &a[i]);

    for(i = 0; i < n; i++)
    {
        product = 1;
        for(j = 0; j < n; j++)
        {
            if(i != j)
                product = product * a[j];
        }
        printf("%lld", product);
        if(i != n - 1)
            printf(" ");
    }

    return 0;
}
