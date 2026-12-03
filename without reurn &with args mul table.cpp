#include<stdio.h>
void mul(int n);
main()
{
	int f;
	printf("Enter table num");
	scanf("%d",&f);
	mul(f);
}
void mul(int n)
{
	for(int i=1;i<=10;i++)
	{
		printf("%d*%d=%d\n",n,i,n*i);
	}
}
