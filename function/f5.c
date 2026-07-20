#include <stdio.h>
#include <math.h>

double calculate(int x, int y, int z)
{
    return pow(x, (y + z));
}

int main()
{
    int x, y, z;
    double result;

    printf("Enter value of x: ");
    scanf("%d", &x);

    printf("Enter value of y: ");
    scanf("%d", &y);

    printf("Enter value of z: ");
    scanf("%d", &z);

    result = calculate(x, y, z);

    printf("Result = %.2lf\n", result);

    return 0;
}
