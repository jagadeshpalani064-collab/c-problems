#include <stdio.h>

int main() 
{
    int i, j, k, n = 5;

    for(i = 1; i <= n; i++) 
    {
        for(j = i; j <= 2*i - 1; j++) 
	{
            printf("%d", j);
        }

        for(k = 2*i - 2; k >= i; k--) 
	{
            printf("%d", k);
        }

        printf("\n");
    }

    return 0;
}
