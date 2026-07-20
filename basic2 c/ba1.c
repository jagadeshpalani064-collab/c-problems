#include <stdio.h>

int main() {
    int n1, n2, n3, n4, n5;
    int sum = 0;

    printf("Input the first number: ");
    scanf("%d", &n1);

    printf("Input the second number: ");
    scanf("%d", &n2);

    printf("Input the third number: ");
    scanf("%d", &n3);

    printf("Input the fourth number: ");
    scanf("%d", &n4);

    printf("Input the fifth number: ");
    scanf("%d", &n5);

    if (n1 % 2 != 0)
        sum = sum + n1;

    if (n2 % 2 != 0)
        sum = sum + n2;

    if (n3 % 2 != 0)
        sum = sum + n3;

    if (n4 % 2 != 0)
        sum = sum + n4;

    if (n5 % 2 != 0)
        sum = sum + n5;

    printf("Sum of all odd values: %d", sum);

    return 0;
}
