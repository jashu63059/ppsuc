#include<stdio.h>
int main()
{
	int a[100],n,i,small;
	printf("enter n value");
	scanf("%d",&n);
	printf("enter array elements");
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
	small=a[i];
	for(i=0;i<n;i++)
	{
		if(a[i]<small)
		{
			small=a[i];
		}
	}
	printf("the largest valu is %d",small);
}
