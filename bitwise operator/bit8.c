#include <stdio.h>

int main() 
{
    int num, pos = 0;

    printf("Enter a number: ");
    scanf("%d", &num);

    while ((num & 1) == 0) {
        num = num >> 1;
        pos++;
    }

    printf("Lowest set bit position = %d\n", pos);

    return 0;
}
