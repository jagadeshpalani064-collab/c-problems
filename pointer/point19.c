#include <stdio.h>

struct Employee
{
    char name[20];
    int id;
};

int main()
{
    struct Employee e1 = {"Alex", 1002};
    struct Employee *arr[1];   
    struct Employee **ptr;    

    arr[0] = &e1;
    ptr = arr;

    printf("Employee Name : %s\n", (*ptr)->name);
    printf("Employee ID : %d", (*ptr)->id);

    return 0;
}
