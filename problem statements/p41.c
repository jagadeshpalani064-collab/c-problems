#include <stdio.h>

int main() 
{
    int choice, num, rem, decimal = 0, base = 1;

    printf("1. Octal to Decimal\n2. Decimal to Octal\n");
    printf("Enter choice: ");
    scanf("%d", &choice);

    if(choice == 1) 
    {
        printf("Enter octal number: ");
        scanf("%d", &num);

        while(num > 0) 
	{
            rem = num % 10;
            decimal = decimal + rem * base;
            num = num / 10;
            base = base * 8;
        }

        printf("Decimal = %d", decimal);
    }
    else if(choice == 2) 
    {
        int octal[20], i = 0;

        printf("Enter decimal number: ");
        scanf("%d", &num);

        while(num > 0) 
	{
            octal[i] = num % 8;
            num = num / 8;
            i++;
        }

        printf("Octal = ");
        for(i = i - 1; i >= 0; i--) 
	{
            printf("%d", octal[i]);
        }
    }

    return 0;
}
