#include<stdio.h>
#define size 5
void fact();
main()
{
	fact();
}
void fact()
{
	int a[size],i,j,fact;
	printf("Enter array elements");
	for(i=0;i<size;i++)
	{
		scanf("%d",&a[i]);
	}
	printf("\n");
	for(i=0;i<size;i++)
	{
		fact=1;
		for(j=1;j<=a[i];j++)
		{
			fact=fact*j;
		}
		printf("%d ",fact);
	}
}

