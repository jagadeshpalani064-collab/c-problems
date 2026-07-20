#include <stdio.h>

int main()
{
    char alphabets[] = "ABCDEFGHIJKLMNOPQRSTUVWXYZ";
    char *ptr;

    ptr = alphabets;

    printf("The Alphabets are :\n");

    while(*ptr != '\0')
    {
        printf("%c ", *ptr);
        ptr++;
    }

    return 0;
}
