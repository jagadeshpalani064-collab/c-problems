#include<stdio.h>
int main()
{
	int i,n,count;
	printf("enter a number:");
	scanf("\n%d",&n);
	count=1;
	for(i=1;i<=n;i++)
	{
		printf("%d",i);
		count++;
	}
	printf("\ncount=%d",count);
	printf("\n");
	return 0;
}
