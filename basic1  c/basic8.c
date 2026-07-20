#include <stdio.h>
#include <math.h>

int main()
{
    float a, b, c, root1, root2, d;

    printf("Input the first number(a): ");
    scanf("%f", &a);

    printf("Input the second number(b): ");
    scanf("%f", &b);

    printf("Input the third number(c): ");
    scanf("%f", &c);

    d = (b * b) - (4 * a * c);

    if (d < 0)
    {
        printf("It is not possible to find roots");
    }
    else
    {
        root1 = (-b + sqrt(d)) / (2 * a);
        root2 = (-b - sqrt(d)) / (2 * a);

        printf("Root1 = %.5f\n", root1);
        printf("Root2 = %.5f", root2);
    }

    return 0;
}
