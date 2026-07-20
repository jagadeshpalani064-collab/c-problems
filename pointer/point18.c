#include <stdio.h>
#include <string.h>

union Data
{
    char name1[20];
    char name2[20];
};

int main()
{
    union Data u1;
    union Data *ptr;

    ptr = &u1;

    strcpy(ptr->name1, "Jhon Mc");

    printf("%s %s", ptr->name1, ptr->name2);

    return 0;
}
