#include <stdio.h>

int main()
{
    int arr[15], n, i;

    printf("Input the number of elements : ");
    scanf("%d", &n);

    printf("Input %d number of elements in the array :\n", n);

    for(i = 0; i < n; i++)
    {
        printf("element - %d : ", i + 1);
        scanf("%d", &arr[i]);
    }

    printf("The elements of array in reverse  :\n");

    for(i = n - 1; i >= 0; i--)
    {
        printf("element - %d : %d\n", i + 1, arr[i]);
    }

    return 0;
}
