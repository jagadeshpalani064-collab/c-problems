#include <stdio.h>

int main()
{
    int a[3][3], i, j;
    int rowsum = 0, colsum = 0;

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
        rowsum = rowsum + a[1][i];
        colsum = colsum + a[i][1];
    }

    printf("Middle row sum = %d\n", rowsum);
    printf("Middle column sum = %d\n", colsum);

    if(rowsum == colsum)
        printf("equal");
    else
        printf("not equal");

    return 0;
}
