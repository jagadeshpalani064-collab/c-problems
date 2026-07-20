#include <stdio.h>

int main()
{
    char str[100];
    char *ptr;
    int vowels = 0, consonants = 0;

    printf("Input a string: ");
    scanf("%s", str);

    ptr = str;

    while (*ptr != '\0')
    {
        if (*ptr == 'a' || *ptr == 'e' || *ptr == 'i' || *ptr == 'o' || *ptr == 'u' || *ptr == 'A' || *ptr == 'E' || *ptr == 'I' || *ptr == 'O' || *ptr == 'U')
        {
            vowels++;
        }
        else
        {
            consonants++;
        }
        ptr++;
    }

    printf("Number of vowels : %d\n", vowels);
    printf("Number of constant : %d", consonants);

    return 0;
}
