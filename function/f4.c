#include <stdio.h>

int area(int length, int breadth)
{
    return length * breadth;
}

int perimeter(int length, int breadth)
{
    return 2 * (length + breadth);
}

int main()
{
    int length, breadth;

    printf("Enter length of rectangle: ");
    scanf("%d", &length);

    printf("Enter breadth of rectangle: ");
    scanf("%d", &breadth);

    printf("Area of rectangle = %d\n", area(length, breadth));
    printf("Perimeter of rectangle = %d\n", perimeter(length, breadth));

    return 0;
}
