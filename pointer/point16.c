#include <stdio.h>

int main()
{
    char str[100];
    char *ptr;
    int count = 0;

    printf("Input a string : ");
    scanf("%s", str);

    ptr = str;

    while(*ptr != '\0')
    {
        count++;
        ptr++;
    }

    printf("The length of the given string %s\n", str);
    printf("is : %d", count);

    return 0;
}
