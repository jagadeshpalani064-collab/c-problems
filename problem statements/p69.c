#include <stdio.h>

int main() 
{
    FILE *fp;
    char line[100];

    fp = fopen("test.txt", "r");

    if(fp == NULL) 
    {
        printf("File cannot be opened!\n");
        return 1;
    }

    fgets(line, sizeof(line), fp);

    printf("First line of file: %s", line);

    fclose(fp);

    return 0;
}
