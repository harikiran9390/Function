#include<stdio.h>
#define size 5
int sum(int a[]);
main()
{
	int a[size],r;
	r=sum(a);
	printf("total=%d",r);
	
}
int sum(int a[])
{
	int i,s=0;
	printf("Enter array elements");
	for(i=0;i<size;i++)
	{
		scanf("%d",&a[i]);
	}
	for(i=0;i<size;i++)
	{
		s+=a[i];
	}
	return s;
}
