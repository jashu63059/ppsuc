#include<stdio.h>
void swap(int,int);
void main()
{
	int a=10,b=20;
	printf("before swaping a=%d and b=%d\n",a,b);
	swap(&a,&b);
	printf("after swaping a=%d and b=%d",a,b);
}
void swap(int a,int b)
{
	int temp;
	temp=*a;
	*a=*b;
	*b=temp;
}
