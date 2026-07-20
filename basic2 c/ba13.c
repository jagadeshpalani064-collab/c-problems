#include <stdio.h>

int main() 
{
    int num;

    printf("Input an integer: ");
    scanf("%d", &num);

    if (num == 0) 
    {
        printf("Zero\n");
    }
    else if (num > 0 && num % 2 == 0) 
    {
        printf("Positive Even\n");
    }
    else if (num > 0 && num % 2 != 0) 
    {
        printf("Positive Odd\n");
    }
    else if (num < 0 && num % 2 == 0) 
    {
        printf("Negative Even\n");
    }
    else 
    {
        printf("Negative Odd\n");
    }

    return 0;
}
