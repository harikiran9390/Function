#include<stdio.h>
void fact(int n);
main()
{
	int x;
	printf("enter number ");
	scanf("%d",&x);
	fact(x);
	
	
}
void fact(int n)
{
	int i,fact=1;
	for(i=1;i<=n;i++)
	{
		fact=fact*i;
	}
	printf("%d",fact);
	
}
