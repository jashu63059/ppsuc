#include<stdio.h>
void main()
{
	int a[10][10],t[10][10],r,c,i,j;
	printf("enter row elements");
	scanf("%d",&r);
	printf("enter column elements");
	scanf("%d",&c);
	printf("enter A matrix");
	for(i=0;i<r;i++)
	{
		for(j=0;j<c;j++)
		{
			scanf("%d",&a[i][j]);
		}
	}
	for(i=0;i<r;i++)
	{
		for(j=0;j<c;j++)
		{
			t[i][j]=a[i][j];
		}
	}
	for(i=0;i<c;i++)
	{
		for(j=0;j<r;j++)
		{
			printf("%d ",t[i][j]);
		}
		printf("\n");
	}
}
