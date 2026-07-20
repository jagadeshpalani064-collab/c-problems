#include <stdio.h>
#include <string.h>

int main()
{
    char str[100];
    char *ptr;
    int len, i;

    printf("Input a string : ");
    scanf("%s", str);

    len = strlen(str);
    ptr = str + len - 1;

    printf("Reverse of the string is : ");

    for(i = 0; i < len; i++)
    {
        printf("%c", *ptr);
        ptr--;
    }

    return 0;
}
