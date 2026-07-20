#include <stdio.h>

int main()
{
    int arr[10], n, i, sum = 0;
    int *ptr;

    printf("Input the number of elements : ");
    scanf("%d", &n);

    ptr = arr;

    printf("Input %d number of elements  :\n", n);

    for(i = 0; i < n; i++)
    {
        printf("element - %d : ", i + 1);
        scanf("%d", ptr + i);
    }

    for(i = 0; i < n; i++)
    {
        sum = sum + *(ptr + i);
    }

    printf("The sum of array is : %d", sum);

    return 0;
}
