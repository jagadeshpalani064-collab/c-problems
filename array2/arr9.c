#include <stdio.h>

int main()
{
    int a[8], i, search, found = 0;

    printf("Enter 8 integers:\n");

    for(i = 0; i < 8; i++)
    {
        scanf("%d", &a[i]);
    }

    printf("Enter number to search: ");
    scanf("%d", &search);

    for(i = 0; i < 8; i++)
    {
        if(a[i] == search)
        {
            found = 1;
            printf("Number found at position %d\n", i + 1);
            break;
        }
    }

    if(found == 0)
    {
        printf("Number not found");
    }

    return 0;
}
