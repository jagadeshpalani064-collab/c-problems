#include <stdio.h>
#include <stdlib.h>

int main() 
{
    int n, i, *ptr, largest;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    ptr = (int*) malloc(n * sizeof(int));

    printf("Enter elements:\n");
    for(i = 0; i < n; i++) 
    {
        scanf("%d", ptr + i);
    }

    largest = *ptr;

    for(i = 1; i < n; i++) 
    {
        if(*(ptr + i) > largest) 
	{
            largest = *(ptr + i);
        }
    }

    printf("Largest number = %d", largest);

    free(ptr);

    return 0;
}
