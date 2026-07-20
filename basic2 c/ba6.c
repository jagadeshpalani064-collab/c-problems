#include <stdio.h>

int main() 
{
    float x, y, result;

    printf("Input two numbers:\n");

    printf("x: ");
    scanf("%f", &x);

    printf("y: ");
    scanf("%f", &y);

    if (y == 0) {
        printf("Division not possible\n");
    } else {
        result = x / y;
        printf("Expected Output: %.1f\n", result);
    }

    return 0;
}
