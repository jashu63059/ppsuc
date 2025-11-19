#include<stdio.h>
int main()
{
		int search,i,a[100],found=0,n;
	printf("enter no.of elements array");
	scanf("%d",&n);
	printf("enter array elements");
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[100]);
	}
	printf("enter your search elements");
	scanf("%d",&search);
	for(i=0;i<n;i++)
	{
	if(search==a[i])
	{
	found==1;
	break;
	}
}
if(found==1)
printf("%d is found at the position is %d",search,i+1);
else
printf("%d is not found at given array",search);
}



