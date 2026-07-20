#include <stdio.h>

struct Complex 
{
    int real;
    int imag;
};

struct Complex add(struct Complex c1, struct Complex c2) 
{
    struct Complex sum;
    sum.real = c1.real + c2.real;
    sum.imag = c1.imag + c2.imag;
    return sum;
}

int main() 
{
    struct Complex c1, c2, result;

    printf("Enter first complex number (real imag): ");
    scanf("%d %d", &c1.real, &c1.imag);

    printf("Enter second complex number (real imag): ");
    scanf("%d %d", &c2.real, &c2.imag);

    result = add(c1, c2);

    printf("Sum = %d + %di", result.real, result.imag);

    return 0;
}
