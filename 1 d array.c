#include<stdio.h>
int main()
{
	int a[5],i;
	printf("enter array elements");
	for(i=0;i<5;i++)
	{
		scanf("%d",&a[i]);
	}
	printf("disply array elements\n");
	for(i=0;i<5;i++)
	{
		printf("%d\n",a[i]);
	}
}
