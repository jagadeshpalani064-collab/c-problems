#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n, i;
    float *ptr, max;

    printf("Input total number : ");
    scanf("%d", &n);

    ptr = (float *)malloc(n * sizeof(float));

    for(i = 0; i < n; i++)
    {
        printf("Number %d: ", i + 1);
        scanf("%f", ptr + i);
    }

    max = *ptr;

    for(i = 1; i < n; i++)
    {
        if(*(ptr + i) > max)
        {
            max = *(ptr + i);
        }
    }

    printf("The Largest element is : %.2f", max);

    free(ptr);

    return 0;
}
