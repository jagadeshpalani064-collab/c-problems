#include <stdio.h>
#include <math.h>

int main() 
{
    int n, i;
    float num[10], sum = 0, mean, sd = 0;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++) 
    {
        printf("Enter number %d: ", i + 1);
        scanf("%f", &num[i]);
        sum = sum + num[i];
    }

    mean = sum / n;

    for(i = 0; i < n; i++) 
    {
        sd = sd + pow(num[i] - mean, 2);
    }

    sd = sqrt(sd / n);

    printf("Standard Deviation = %.2f", sd);

    return 0;
}
