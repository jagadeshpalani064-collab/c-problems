#include<stdio.h>
int main()
{
	int num;
	printf("enter a num:\n");
	scanf("%d",&num);
	if(num%2==0)
	{
		printf("even");
	}
	else
	{
		printf("odd");
	}
	return 0;
}
