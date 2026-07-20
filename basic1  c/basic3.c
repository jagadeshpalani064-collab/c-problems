#include <stdio.h>

int main()
{
    float radius = 6;
    float pi = 3.14;
    float perimeter, area;

    perimeter = 2 * pi * radius;
    area = pi * radius * radius;

    printf("Perimeter of the Circle = %f inches\n", perimeter);
    printf("Area of the Circle = %f square inches", area);

    return 0;
}
