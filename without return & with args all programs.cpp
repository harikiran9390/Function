#include<stdio.h>
void fact(int n);
void mul(int n);
void calc(int a,int b);
void great(int a,int b,int c);
main()
{
	int x,y,z,a,b,i,f;
	printf("enter number ");
	scanf("%d",&x);
	fact(x);
	printf("Enter table num");
	scanf("%d",&f);
	mul(f);
	
	
	printf("Enter three values");
	scanf("%d%d%d",&x,&y,&z);
	great(x,y,z);
	

	printf("Enter two values");
	scanf("%d%d",&a,&b);
	calc(a,b);
	
}
void fact(int n)
{
	int i,fact=1;
	for(i=1;i<=n;i++)
	{
		fact=fact*i;
	}
	printf("\nfact=%d\n",fact);
	
}
void mul(int n)
{
	printf("\ntable %d\n",n);
	for( int i=1;i<=10;i++)
	{
		printf("%d*%d=%d\n",n,i,n*i);
	}
}
void great(int a,int b,int c)
{
	if(a>b &&a>c)
	{
		printf("greatest num=%d\n",a);
	}
	else if(b>c)
	{
		printf("greatest num=%d\n",b);
	}
	else
	{
		printf("greatest num=%d\n",c);
	}
}
void calc(int a,int b)
{
	char ch;
	printf("Enter + addition\nEnter - sun\nEnter * munl\nenter / divi");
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

