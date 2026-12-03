#include<stdio.h>
void num(int n);
main()
{
	int n;
	printf("Enter number");
	scanf("%d",&n);
	num(n);
}
void num(int n)
{
	if(n%2==0)
	{
		printf("Even num=%d",n);
	}
	else
	{
		printf("Odd num=%d",n);
	}
}

