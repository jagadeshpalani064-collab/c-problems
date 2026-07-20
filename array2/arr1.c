#include <stdio.h>

int main()
{
    int a[100], n, i;
    int max, second_max, min, second_min;
    int max_pos = 0, second_max_pos = 0;
    int min_pos = 0, second_min_pos = 0;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    // Initialize
    max = second_max = -99999;
    min = second_min = 99999;

    for(i = 0; i < n; i++)
    {
        // Find maximum and second maximum
        if(a[i] > max)
        {
            second_max = max;
            second_max_pos = max_pos;

            max = a[i];
            max_pos = i;
        }
        else if(a[i] > second_max && a[i] != max)
        {
            second_max = a[i];
            second_max_pos = i;
        }

        // Find minimum and second minimum
        if(a[i] < min)
        {
            second_min = min;
            second_min_pos = min_pos;

            min = a[i];
            min_pos = i;
        }
        else if(a[i] < second_min && a[i] != min)
        {
            second_min = a[i];
            second_min_pos = i;
        }
    }

    printf("\nSecond Maximum = %d at position %d", second_max, second_max_pos + 1);
    printf("\nSecond Minimum = %d at position %d", second_min, second_min_pos + 1);

    return 0;
}
