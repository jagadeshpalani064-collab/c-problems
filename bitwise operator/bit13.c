#include <stdio.h>

int main() 
{
    unsigned int num, n, result;

    printf("Enter a number: ");
    scanf("%u", &num);

    printf("Enter number of rotations: ");
    scanf("%u", &n);

    result = (num << n) | (num >> (32 - n));

    printf("After left rotation: %u\n", result);

    return 0;
}
