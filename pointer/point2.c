#include <stdio.h>

void addNumbers(int *a, int *b)
{
    int sum;
    sum = *a + *b;
    printf("The sum of %d and %d is %d", *a, *b, sum);
}

int main()
{
    int num1, num2;

    printf("Input the first number : ");
    scanf("%d", &num1);

    printf("Input the second number : ");
    scanf("%d", &num2);

    addNumbers(&num1, &num2);   

    return 0;
}
