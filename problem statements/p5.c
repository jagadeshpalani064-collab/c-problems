#include<stdio.h>
int main()
{
	int a,b,quotient,reminder;
	printf("enter a number:\n");
	scanf("%d",&a);
	printf("enter a number2:\n");
	scanf("%d",&b);
	quotient=a/b;
	printf("\nquotient=%d",quotient);
	reminder=a%b;
	printf("\nReminder=%d",reminder);
	return 0;
}
