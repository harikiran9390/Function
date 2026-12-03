#include<stdio.h>
void cal();
main()
{
	cal();
}
void cal()
{
	int a,b;
	printf("Enter a, b values");
	scanf("%d%d",&a,&b);
	char ch;
	printf("Enter + addition\nEnter - sub\nEnter * mul\nEnter / div");
	scanf(" %c",&ch);
	switch(ch)
	{
		case '+':
			{
			printf("Addition=%d",a+b);
			break;
		}
		case '-':
			{
				printf("sub=%d",a-b);
				break;
			}
		case '*':
			{
				printf("mul=%d",a*b);
				break;
			}
		case '/':
			{
				printf("division=%d",a/b);
				break;
			}
	}
}
