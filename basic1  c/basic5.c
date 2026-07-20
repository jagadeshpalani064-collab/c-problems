#include <stdio.h>

int main()
{
    int a, b, c, max;

    printf("Input the first integer: ");
    scanf("%d", &a);

    printf("Input the second integer: ");
    scanf("%d", &b);

    printf("Input the third integer: ");
    scanf("%d", &c);

    if (a > b && a > c)
        max = a;
    else if (b > c)
        max = b;
    else
        max = c;

    printf("Maximum = %d", max);

    return 0;
}
