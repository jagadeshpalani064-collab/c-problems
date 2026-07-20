#include <stdio.h>

int main()
{
    int a[10], n, i;
    int *p;

    printf("Input the number of elements : ");
    scanf("%d", &n);

    p = a;

    for(i = 0; i < n; i++)
    {
        printf("element - %d : ", i);
        scanf("%d", p + i);
    }

    printf("The elements :\n");

    for(i = 0; i < n; i++)
    {
        printf("element - %d : %d\n", i, *(p + i));
    }

    return 0;
}
