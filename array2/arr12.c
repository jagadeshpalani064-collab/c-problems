#include <stdio.h>

int main()
{
    int a[100], prime[100];
    int n, i, j, num;
    int count, k = 0;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter %d numbers:\n", n);

    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    for(i = 0; i < n; i++)
    {
        num = a[i];
        count = 0;

        if(num <= 1)
        {
            continue;
        }

        for(j = 1; j <= num; j++)
        {
            if(num % j == 0)
            {
                count++;
            }
        }

        if(count == 2)
        {
            prime[k] = num;
            k++;
        }
    }

    printf("Prime numbers are:\n");

    for(i = 0; i < k; i++)
    {
        printf("%d ", prime[i]);
    }

    return 0;
}
