#include <stdio.h>

int main()
{
    int num, i, fact = 1;
    int *ptr;

    printf("Input a number : ");
    scanf("%d", &num);

    ptr = &num;

    for(i = 1; i <= *ptr; i++)
    {
        fact = fact * i;
    }

    printf("The Factorial of %d is : %d", *ptr, fact);

    return 0;
}
