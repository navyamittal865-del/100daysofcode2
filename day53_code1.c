// Find the leftmost pivot index of an array.
#include <stdio.h>

int main()
{
    int n, i, j, left, right, answer = -1;
    int a[100];

    scanf("%d", &n);
    for(i = 0; i < n; i++)
        scanf("%d", &a[i]);

    for(i = 0; i < n; i++)
    {
        left = 0;
        right = 0;
        for(j = 0; j < i; j++)
            left = left + a[j];
        for(j = i + 1; j < n; j++)
            right = right + a[j];

        if(left == right)
        {
            answer = i;
            break;
        }
    }

    printf("%d", answer);
    return 0;
}
