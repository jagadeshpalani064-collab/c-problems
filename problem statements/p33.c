#include<stdio.h>
int main()
{
	int num1,num2;
	char op;
	printf("\nenter a num1:");
	scanf("%d",&num1);
	printf("\nenter a num2:");
        scanf("%d",&num2);
	printf("\nenter a op:");
        scanf(" %c",&op);
	switch(op)
	{
		case '+':
			printf("Add=%d\n",num1 + num2);
			break;
		case '-':
                        printf("substraction=%d\n",num1 - num2);
			break;
		case '*':
                        printf("multiplication=%d\n",num1 * num2);
			break;
		case '/':
                        printf("divition=%d\n",num1 / num2);
			break;
		case '%':
                        printf("modulas=%d\n",num1 % num2);
			break;
		default:
			printf("invalid operator");
	}
	return 0;
}





