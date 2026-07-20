#include <stdio.h>

int* larger(int *a, int *b)
{
    if (*a > *b)
        return a;
    else
        return b;
}

int main()
{
    int num1, num2;
    int *result;

    printf("Input the first number : ");
    scanf("%d", &num1);

    printf("Input the second number : ");
    scanf("%d", &num2);

    result = larger(&num1, &num2);

    printf("The number %d is larger.", *result);

    return 0;
}
