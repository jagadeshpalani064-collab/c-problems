#include <stdio.h>
void decimalToBinary(int num)
{
    int binary[32], i = 0;

    while(num > 0)
    {
        binary[i] = num % 2;
        num = num / 2;
        i++;
    }

    printf("Binary number = ");

    for(i = i - 1; i >= 0; i--)
    {
        printf("%d", binary[i]);
    }
}

int main()
{
    int num;

    printf("Enter a decimal number: ");
    scanf("%d", &num);

    decimalToBinary(num);

    return 0;
}
