#include <stdio.h>

int main()
{
    int a = 100;
    long int b = 1234567890;

    printf("Value of int a = %d\n", a);
    printf("Value of long int b = %ld\n", b);

    printf("Size of int = %ld\n", sizeof(a));
    printf("Size of long int = %ld\n", sizeof(b));

    return 0;
}
