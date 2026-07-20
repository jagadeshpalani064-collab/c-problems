#include<stdio.h>
int main()
{
	int n;
	int result;
	printf("enter a number:");
	scanf("%d",&n);
	result=((((n+8)/3)%5)*5);
	printf("final result=%d",result);
	return 0;
}
