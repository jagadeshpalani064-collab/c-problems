#include <stdio.h>

struct Person
{
    char name[20];
    char address[30];
};

int main()
{
    struct Person p1 = {"John Alter", "Court Street"};
    struct Person *ptr;

    ptr = &p1;

    printf("%s from %s", ptr->name, ptr->address);

    return 0;
}
