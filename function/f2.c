#include <stdio.h>

float Interest(float p, float r, float t)
{
    return (p * r * t) / 100;
}

int main()
{
    float principal, rate, time, si;
    int i;

    for(i = 1; i <= 3; i++)
    {
        printf("\nSet %d\n", i);
        printf("Enter Principal Amount: ");
        scanf("%f", &principal);

        printf("Enter Rate of Interest: ");
        scanf("%f", &rate);

        printf("Enter Time Period: ");
        scanf("%f", &time);

        si = Interest(principal, rate, time);

        printf("Simple Interest = %.2f\n", si);
    }

    return 0;
}
