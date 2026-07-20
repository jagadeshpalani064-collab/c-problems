#include <stdio.h>

int main()
{
    float weight1, weight2, no1, no2, average;

    printf("Weight - Item1: ");
    scanf("%f", &weight1);

    printf("No. of item1: ");
    scanf("%f", &no1);

    printf("Weight - Item2: ");
    scanf("%f", &weight2);

    printf("No. of item2: ");
    scanf("%f", &no2);

    average = ((weight1 * no1) + (weight2 * no2)) / (no1 + no2);

    printf("Average Value = %f\n", average);

    return 0;
}
