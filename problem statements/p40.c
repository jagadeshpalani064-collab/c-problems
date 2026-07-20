#include <stdio.h>

int main() 
{
    int num, binary[32], i = 0, rem;

    printf("Enter a decimal number: ");
    scanf("%d", &num);

    int n = num;

    while(n > 0) 
    {
        binary[i] = n % 2;
        n = n / 2;
        i++;
    }

    printf("Binary = ");
    for(int j = i - 1; j >= 0; j--) 
    {
        printf("%d", binary[j]);
    }
    int decimal = 0, base = 1, lastDigit;
    n = num;

    while(n > 0) 
    {
        lastDigit = n % 10;
        decimal = decimal + lastDigit * base;
        base = base * 2;
        n = n / 10;
    }

    printf("\nDecimal = %d", decimal);

    return 0;
}
