#include <stdio.h>

int main()
{
    char str[100];
    int i = 0;

    printf("Input the string : ");
    scanf("%s", str);

    printf("The characters of the string are :\n");

    while(str[i] != '\0')
    {
        printf("%c ", str[i]);
        i++;
    }

    return 0;
}
