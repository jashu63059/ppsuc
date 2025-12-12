#include<stdio.h>
int fib(int num)
{
	if(num<=1)
	return num;
	else
	return fib(num-1)+fib(num-2);
}
void main()
{
	int i,n;
	printf("enter n value");
	scanf("%d",&n);
	for(i=0;i<n;i++)
	{
		printf("%d",fib(i));
	}
}
