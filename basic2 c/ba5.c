#include <stdio.h>

int main() 
{
    int i;

    printf("Even numbers between 1 to 50 (inclusive):\n");

    for (i = 2; i <= 50; i = i + 2) {
        printf("%d ", i);
    }

    return 0;
}
