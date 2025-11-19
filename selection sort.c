#include<stdio.h>
int main()
{
	int i,j,temp,n,a[10],min;
	printf("enter no.of elements");
	scanf("%d",&n);
	printf("enter array elements");
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
	for(i=0;i<n-1;i++)
	{
		min=i;
		for(j=i+1;j<n;j++)
		{
			if(a[min]>a[i])
			{
				min=j;
			}
		}
	}
	{
		temp=a[i];
		a[i]=a[min];
		a[min]=temp;
	}
	{
		for(i=0;i<n;i++)
		{
			printf("%d",a[i]);
		}
	}
}
