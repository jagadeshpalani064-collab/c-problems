#include <stdio.h>

int sumOfDigits(int n)
{
    if(n == 0)
        return 0;
    else
        return (n % 10) + sumOfDigits(n / 10);
}

int main()
{
    int num, sum;

    printf("Enter a number: ");
    scanf("%d", &num);

    sum = sumOfDigits(num);

    printf("Sum of digits = %d\n", sum);

    return 0;
}
