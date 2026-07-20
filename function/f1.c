#include <stdio.h>
int sum(int a, int b) 
{
    return a + b;
}
int difference(int a, int b) 
{
    return a - b;
}
int product(int a, int b) 
{
    return a * b;
}
float quotient(int a, int b) 
{
    return (float)a / b;
}

int main() 
{
    int num1, num2;

    printf("Enter two integers: ");
    scanf("%d %d", &num1, &num2);

    printf("Sum = %d\n", sum(num1, num2));
    printf("Difference = %d\n", difference(num1, num2));
    printf("Product = %d\n", product(num1, num2));

    if (num2 != 0)
        printf("Quotient = %.2f\n", quotient(num1, num2));
    else
        printf("Quotient cannot be calculated division by zero\n");

    return 0;
}
