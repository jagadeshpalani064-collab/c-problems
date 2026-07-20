#include <stdio.h>
#include <string.h>

int main() {
    char str[100];
    int i, count[256] = {0};

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    for(i = 0; str[i] != '\0'; i++) {
        count[str[i]]++;
    }

    printf("Character frequencies:\n");
    for(i = 0; i < 256; i++) {
        if(count[i] != 0 && i != '\n') {
            printf("%c = %d\n", i, count[i]);
        }
    }

    return 0;
}
