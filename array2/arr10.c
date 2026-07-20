#include <stdio.h>

int main()
{
    int a[7], i, j, temp;

    printf("Enter 7 integers:\n");

    for(i = 0; i < 7; i++)
    {
        scanf("%d", &a[i]);
    }

    for(i = 0; i < 7; i++)
    {
        for(j = i + 1; j < 7; j++)
        {
            if(a[i] > a[j])
            {
                temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
        }
    }

    printf("Array in ascending order:\n");

    for(i = 0; i < 7; i++)
    {
        printf("%d ", a[i]);
    }

    return 0;
}
