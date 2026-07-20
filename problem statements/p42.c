#include <stdio.h>

int main() 
{
    int choice, num, rem, decimal = 0, base = 1;

    printf("1. Binary to Octal\n2. Octal to Binary\n");
    printf("Enter choice: ");
    scanf("%d", &choice);

    if(choice == 1) 
    {
        printf("Enter binary number: ");
        scanf("%d", &num);
        while(num > 0) 
	{
            rem = num % 10;
            decimal = decimal + rem * base;
            num = num / 10;
            base = base * 2;
        }

        int octal[20], i = 0;
        while(decimal > 0) 
	{
            octal[i] = decimal % 8;
            decimal = decimal / 8;
            i++;
        }

        printf("Octal = ");
        for(i = i - 1; i >= 0; i--) 
	{
            printf("%d", octal[i]);
        }
    }
    else if(choice == 2) 
    {
        printf("Enter octal number: ");
        scanf("%d", &num);
        base = 1;
        while(num > 0) 
	{
            rem = num % 10;
            decimal = decimal + rem * base;
            num = num / 10;
            base = base * 8;
        }
        int binary[20], i = 0;
        while(decimal > 0) 
	{
            binary[i] = decimal % 2;
            decimal = decimal / 2;
            i++;
        }

        printf("Binary = ");
        for(i = i - 1; i >= 0; i--) 
	{
            printf("%d", binary[i]);
        }
    }

    return 0;
}
