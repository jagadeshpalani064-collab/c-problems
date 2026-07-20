#include<stdio.h>
int main()
{
	int i,n,j,s;
	printf("enter a number:");
	scanf("%d",&n);
	for(i=1;i<n;i++)
	{
		for(s=0;s<i-1;s++)
			printf("  ");
		for(j=0;j<(2*(n-i)+1);j++)
			printf("* ");
		printf("\n");
	}
	return 0;
}
