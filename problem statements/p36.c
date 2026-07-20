#include <stdio.h>

int prime(int n) 
{
    int i;

    for(i = 2; i < n; i++) 
    {
        if(n % i == 0)
            return 0;
    }
    return 1;
}

int main() 
{
    int n, i, found = 0;

    printf("Enter a number: ");
    scanf("%d", &n);

    for(i = 2; i <= n / 2; i++) 
    {
        if(prime(i) && prime(n - i)) 
	{
            printf("%d = %d + %d", n, i, n - i);
            found = 1;
            break;
        }
    }

    if(found == 0)
        printf("Not possible");

    return 0;
}
