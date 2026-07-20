#include <stdio.h>

int main()
{
    int a[10], i;
    int sum1 = 0, sum2 = 0;

    printf("Enter 10 integers:\n");

    for(i = 0; i < 10; i++)
    {
        scanf("%d", &a[i]);
    }

    for(i = 0; i < 5; i++)
    {
        sum1 = sum1 + a[i];
    }

    for(i = 5; i < 10; i++)
    {
        sum2 = sum2 + a[i];
    }

    printf("Sum of first 5 elements = %d\n", sum1);
    printf("Sum of last 5 elements = %d\n", sum2);

    if(sum1 == sum2)
    {
        printf("Both sums are equal");
    }
    else
    {
        printf("Both sums are not equal");
    }

    return 0;
}
