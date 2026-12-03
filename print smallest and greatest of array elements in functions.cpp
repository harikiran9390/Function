#include<stdio.h>
#define size 5
int great_small(int a[]);
main()
{
int a[size];
	great_small(a);
	printf("\nsmallest=%d\n",a[0]);

	printf("greatest=%d",a[size-1]);
	
	
}
int great_small(int a[])
{
	int i,j,temp;
	printf("Enter array elements");
	for(i=0;i<size;i++)
	{
		scanf("%d",&a[i]);
	}
	for(int i=0;i<size;i++)
	{
		for(j=1+i;j<size;j++)
		{
			if(a[i]>a[j])
			{
			temp=a[i];
			a[i]=a[j];
			a[j]=temp;
		    }
		}
		
	}
	//printf("\nSmallest=%d\n",a[0]);
	//printf("greatest=%d",a[size-1]);

}
