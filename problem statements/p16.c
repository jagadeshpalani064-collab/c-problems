#include<stdio.h>
int main()
{
	char ch;
	printf("enter a charcter:\n");
	scanf(" %c", &ch);
	if((ch>='a'&&ch<='b')||(ch>='A'&&ch<='B'))
	{
		printf("Alphabet");
	}
	else
	{
		printf("not Alphabet");
	}
	return 0;
}
