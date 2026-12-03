#include<stdio.h>
#define size 5
/*void dec();
main()
{
	dec();
}
void dec()
{
	int a[size],i,j,temp;
	printf("Enter array elements");
	for(i=0;i<size;i++)
	{
		scanf("%d",&a[i]);
	}
	for(i=0;i<size;i++)
	{
		for(j=1+i;j<size;j++)
		{
			if(a[i]<a[j])
			{
				temp=a[i];
				a[i]=a[j];
				a[j]=temp;
				
			}
		}
	}
	for(i=0;i<size;i++)
	{
		printf("%d ",a[i]);
	}
}*/
/********************************************************/
//without return type and with arguments
/*void dec(int a[size]);
main()
{
	int a[size],i,j,temp;
	printf("Enter array elements");
	for(i=0;i<size;i++)
	{
		scanf("%d",&a[i]);
	}
	dec(a);
}
void dec(int a[size])
{
    int i,j,temp;
	for(i=0;i<size;i++)
	{
		for(j=1+i;j<size;j++)
		{
			if(a[i]<a[j])
			{
				temp=a[i];
				a[i]=a[j];
				a[j]=temp;
				
			}
		}
	}
	for(i=0;i<size;i++)
	{
		printf("%d ",a[i]);
	}
}*/
//with return type and with arguments
int dec(int a[]);
main()
{
	
	int a[5],i,j,temp;
	printf("Enter array elements");
	for(i=0;i<5;i++)
	{
		scanf("%d",&a[i]);
	}
	dec(a);
	return 0;
}
int dec(int a[])
{
	int i,j,temp;
	for(i=0;i<size;i++)
	{
		for(j=1+i;j<size;j++)
		{
			if(a[i]<a[j])
			{
				temp=a[i];
				a[i]=a[j];
				a[j]=temp;
				
			}
		}
	}
	for(i=0;i<size;i++)
	{
		printf("%d ",a[i]);
	}
	return 0;
}

