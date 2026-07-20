#include <stdio.h>

int cube(int n)
{
    return n * n * n;
}
int main()
{
    int num, result;

    printf("Enter a number: ");
    scanf("%d", &num);

    result = cube(num);

    printf("Cube of %d = %d\n", num, result);

    return 0;
}
