#include <stdio.h>

int main() 
{
    FILE *fp;
    char sentence[100];

    fp = fopen("test.txt", "w");

    if(fp == NULL) 
    {
        printf("File cannot be opened!\n");
        return 1;
    }

    printf("Enter a sentence: ");
    fgets(sentence, sizeof(sentence), stdin);

    fputs(sentence, fp);

    fclose(fp);

    printf("Data written to file successfully.\n");

    return 0;
}
