#include<stdio.h>
void sum();
void sub();

main()
{
	sub();
	sum();
}
void sum()
{
	int a,b;
	printf("Enter integer values");
	scanf("%d%d",&a,&b);
	printf("sum=%d",a+b);
	}
void sub()
{
	int a,b;
	printf("Enter integer values");
	scanf("%d%d",&a,&b);
	printf("sub=%d",a-b);
}
