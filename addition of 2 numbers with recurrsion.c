#include<stdio.h>
int addition(int[],int);
void main()
{
	int a[100],n;
	printf("enter n value");
	scanf("%d",&n);
	addition(a,n);
}
int addition(int m[],int n)
{
	int i,sum=0;
	for(i=0;i<n;i++)
	sum=sum+m[i];
	{
		printf("%d",sum);
	}
}
