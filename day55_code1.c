// Find the majority element of an array. Print -1 if it does not exist.
#include <stdio.h>

int main()
{
    int n, i, j, count, answer = -1;
    int a[100];

    scanf("%d", &n);
    for(i = 0; i < n; i++)
        scanf("%d", &a[i]);

    for(i = 0; i < n; i++)
    {
        count = 0;
        for(j = 0; j < n; j++)
        {
            if(a[i] == a[j])
                count++;
        }
        if(count > n / 2)
        {
            answer = a[i];
            break;
        }
    }

    printf("%d", answer);
    return 0;
}
