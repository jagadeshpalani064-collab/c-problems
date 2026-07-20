#include <stdio.h>

int main() 
{
    int num, count = 0;

    printf("Enter a number: ");
    scanf("%d", &num);

    for (int i = 31; i >= 0; i--) 
    {
        if ((num >> i) & 1)
            break;
        count++;
    }

    printf("Leading zeros = %d\n", count);

    return 0;
}
