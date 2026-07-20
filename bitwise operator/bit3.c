#include <stdio.h>

int main() 
{
    int num, n, bit;

    printf("Enter a number: ");
    scanf("%d", &num);

    printf("Enter bit position: ");
    scanf("%d", &n);

    bit = (num >> n) & 1;

    printf("%d bit of %d = %d\n", n, num, bit);

    return 0;
}
