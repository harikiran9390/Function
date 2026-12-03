#include<stdio.h>
#define size 5
void mul();
main()
{
	mul();
}
void mul()
{
	int a[size],j, i,n;
	printf("Enter array elements\n");
	for(i=0;i<size;i++)
	{
		scanf("%d",&a[i]);
	}
	printf("Array elements are\n ");
	for(i=0;i<size;i++)
	{
		printf("%d ",a[i]);
	}
	printf("\n");
	for(i=0;i<size;i++)
	{
		printf("  ");
		for(j=1;j<=10;j++)
		{
			printf("%d*%d=%d\n",a[i],j,a[i]*j);
	}
	
	}
}
