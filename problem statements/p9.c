#include<stdio.h>
int main()
{
	int a,b,temp;
	printf("enter a num a:\n");
	scanf("%d",&a);
	printf("enter a num b:\n");
        scanf("%d",&b);
	temp=a;
	a=b;
	b=temp;
	printf("a=%d\n b=%d",a,b);
	return 0;
}

