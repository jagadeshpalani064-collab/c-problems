#include <stdio.h>

int isEven(int num)
{
    if(num % 2 == 0)
        return 1;
    else
        return 0;
}

int main()
{
    int n, num, i;

    printf("Enter how many numbers: ");
    scanf("%d", &n);

    for(i = 1; i <= n; i++)
    {
        printf("Enter number %d: ", i);
        scanf("%d", &num);

        if(isEven(num))
            printf("%d is Even\n", num);
        else
            printf("%d is Odd\n", num);
    }

    return 0;
}
