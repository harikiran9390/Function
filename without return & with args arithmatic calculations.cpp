#include<stdio.h>
void calc(int a,int b);
main()
{
	int a,b;
	printf("Enter values");
	scanf("%d%d",&a,&b);
	calc(a,b);
}
void calc(int a,int b)
{
	char ch;
	printf("Enter + addition\nEnter - sun\nEnter * munl\nenter \ divi");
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
				printf("Sub=%d",a-b);
				break;
			}
		case '*':
			{
				printf("Mul=%d",a*b);
				break;
			}
		case '/':
			{
				printf("Division=%d",a/b);
				break;
			}
	
	}
}
