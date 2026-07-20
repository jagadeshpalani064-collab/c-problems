#include <stdio.h>

int prime(int n) 
{
    int i;

    if(n <= 1)
        return 0;

    for(i = 2; i < n; i++) 
    {
        if(n % i == 0)
            return 0;
    }

    return 1;
}

int armstrong(int n) 
{
    int temp, rem, sum = 0;

    temp = n;

    while(temp > 0) 
    {
        rem = temp % 10;
        sum = sum + rem * rem * rem;
        temp = temp / 10;
    }

    if(sum == n)
        return 1;
    else
        return 0;
}

int main() 
{
    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    if(prime(n))
        printf("Prime Number\n");
    else
        printf("Not Prime Number\n");

    if(armstrong(n))
        printf("Armstrong Number");
    else
        printf("Not Armstrong Number");

    return 0;
}
