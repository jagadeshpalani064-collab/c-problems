#include <stdio.h>

int main()
{
    int x, y, i;
    long long result = 1;

    printf("Enter base (x): ");
    scanf("%d", &x);

    printf("Enter power (y): ");
    scanf("%d", &y);

    for(i = 1; i <= y; i++)
    {
        result = result * x;
    }

    printf("%d to the power %d = %lld\n", x, y, result);

    return 0;
}
