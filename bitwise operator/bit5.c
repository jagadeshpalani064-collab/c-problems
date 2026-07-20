#include <stdio.h>

int main() 
{
    int num, n, result;

    printf("Enter a number: ");
    scanf("%d", &num);

    printf("Enter bit position: ");
    scanf("%d", &n);

    result = num & ~(1 << n);

    printf("After clearing %d bit: %d\n", n, result);

    return 0;
}
