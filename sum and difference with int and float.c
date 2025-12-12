#include<stdio.h>
int main()
{
	int a,b;
	float x,y;
	printf("enter a&b values");
	scanf("%d%d",&a,&b);
	printf("enter x&y values");
	scanf("%f%f",&x,&y);
	printf("sum:%d\n",a+b);
	printf("difference:%d\n",a-b);
	printf("float sum:%.2f\n",x+y);
	printf("float difference:%.2f\n",x-y);
}
