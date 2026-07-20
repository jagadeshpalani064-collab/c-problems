#include <stdio.h>

int main() 
{
    int num, ones = 0, zeros = 0;

    printf("Enter a number: ");
    scanf("%d", &num);

    for (int i = 0; i < 32; i++) 
    {
        if ((num >> i) & 1)
            ones++;
        else
            zeros++;
    }

    printf("Total ones = %d\n", ones);
    printf("Total zeros = %d\n", zeros);

    return 0;
}
