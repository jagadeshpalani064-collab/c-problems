#include <stdio.h>

int main()
{
    int a[3][3], i, j, sum = 0;

    printf("Enter 3x3 matrix elements:\n");

    for(i = 0; i < 3; i++)
    {
        for(j = 0; j < 3; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    for(i = 0; i < 3; i++)
    {
        for(j = 0; j < 3; j++)
        {
            if(i >= j)
            {
                sum = sum + a[i][j];
            }
        }
    }

    printf("Sum of lower triangular elements = %d", sum);

    return 0;
}
