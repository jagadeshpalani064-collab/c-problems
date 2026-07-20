#include <stdio.h>

int main() {
    int num, result;

    printf("Enter a number: ");
    scanf("%d", &num);

    result = ~num;

    printf("After flipping bits: %d\n", result);

    return 0;
}
