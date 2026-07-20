#include <stdio.h>

int main()
{
    int a[8], i;
    int sum = 0, max, min;
    float avg;

    printf("Enter 8 integers:\n");

    for(i = 0; i < 8; i++)
    {
        scanf("%d", &a[i]);
    }

    max = a[0];
    min = a[0];

    for(i = 0; i < 8; i++)
    {
        sum = sum + a[i];

        if(a[i] > max)
        {
            max = a[i];
        }

        if(a[i] < min)
        {
            min = a[i];
        }
    }

    avg = sum / 8.0;

    printf("Sum = %d\n", sum);
    printf("Average = %.2f\n", avg);
    printf("Greatest number = %d\n", max);
    printf("Lowest number = %d\n", min);

    return 0;
}
