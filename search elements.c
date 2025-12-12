#include<stdio.h>
int main()
{
	int a[100],n,i,search,found=0;
	printf("enter n value");
	scanf("%d",&n);
	printf("enter array elements");
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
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
	{
		printf("%d is found at the position of %d",search,i+1);	
	}
	else
	{
		printf("%d is not found in elements",search);
	}
}
