#include <stdio.h>

int main()
{
    int a[3][3], i, j;
    int sum1 = 0, sum2 = 0;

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
        sum1 = sum1 + a[i][i];
        sum2 = sum2 + a[i][2-i];
    }

    printf("Main diagonal sum = %d\n", sum1);
    printf("Secondary diagonal sum = %d\n", sum2);

    if(sum1 == sum2)
        printf("same");
    else
        printf("not same");

    return 0;
}
