#include <stdio.h>

int isPerfect(int num)
{
    int i, sum = 0;

    for(i = 1; i < num; i++)
    {
        if(num % i == 0)
        {
            sum = sum + i;
        }
    }

    if(sum == num)
        return 1;
    else
        return 0;
}

int main()
{
    int i;

    printf("Perfect numbers between 1 and 50 are:\n");

    for(i = 1; i <= 50; i++)
    {
        if(isPerfect(i))
        {
            printf("%d\n", i);
        }
    }

    return 0;
}
