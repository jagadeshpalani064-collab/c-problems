#include <stdio.h>

int main()
{
    int a[10], i;
    int even_sum = 0, odd_sum = 0;

    printf("Enter 10 integers:\n");

    for(i = 0; i < 10; i++)
    {
        scanf("%d", &a[i]);
    }

    for(i = 0; i < 10; i++)
    {
        if(a[i] % 2 == 0)
        {
            even_sum = even_sum + a[i];
        }
        else
        {
            odd_sum = odd_sum + a[i];
        }
    }

    printf("Sum of even numbers = %d\n", even_sum);
    printf("Sum of odd numbers = %d\n", odd_sum);

    return 0;
}
