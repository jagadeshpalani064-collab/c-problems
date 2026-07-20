#include <stdio.h>
#include <stdlib.h>

struct Student 
{
    int roll;
    char name[20];
    float marks;
};

int main() 
{
    struct Student *s;
    int n, i;

    printf("Enter number of students: ");
    scanf("%d", &n);

    s = (struct Student*)malloc(n * sizeof(struct Student));

    for(i = 0; i < n; i++) 
    {
        printf("\nStudent %d:\n", i + 1);

        printf("Roll: ");
        scanf("%d", &s[i].roll);

        printf("Name: ");
        scanf("%s", s[i].name);

        printf("Marks: ");
        scanf("%f", &s[i].marks);
    }

    printf("\n--- Student Details ---\n");

    for(i = 0; i < n; i++) {
        printf("%d %s %.2f\n", s[i].roll, s[i].name, s[i].marks);
    }

    free(s);

    return 0;
}
