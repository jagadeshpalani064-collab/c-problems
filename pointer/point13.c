#include <stdio.h>

int main()
{
    int a[10], n, i, j, temp;
    int *p;

    printf("Input the number of elements to store in the array : ");
    scanf("%d", &n);

    p = a;

    for(i = 0; i < n; i++)
    {
        printf("element - %d : ", i + 1);
        scanf("%d", p + i);
    }

    for(i = 0; i < n; i++)
    {
        for(j = i + 1; j < n; j++)
        {
            if(*(p + i) > *(p + j))
            {
                temp = *(p + i);
                *(p + i) = *(p + j);
                *(p + j) = temp;
            }
        }
    }

    printf("The elements in the array after sorting :\n");

    for(i = 0; i < n; i++)
    {
        printf("element - %d : %d\n", i + 1, *(p + i));
    }

    return 0;
}
