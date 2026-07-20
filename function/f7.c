#include <stdio.h>

float power(int x, int n)
{
    float p = 1;
    int i;

    for(i = 1; i <= n; i++)
    {
        p = p * x;
    }

    return p;
}

float seriesSum(int x, int terms)
{
    float sum = 1;
    int i;

    for(i = 1; i < terms; i++)
    {
        sum = sum + (1 / power(x, i));
    }

    return sum;
}

int main()
{
    int x, terms;
    float sum;

    printf("Enter value of x: ");
    scanf("%d", &x);

    printf("Enter number of terms: ");
    scanf("%d", &terms);

    sum = seriesSum(x, terms);

    printf("Sum of series = %.4f\n", sum);

    return 0;
}
