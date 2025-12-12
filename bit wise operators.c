#include<stdio.h>
int main()
{
	int a,b;
	printf("enter two values");
	scanf("%d%d",&a,&b);
	printf("\nbit wise and(&):%d",a&b);
	printf("\nbit wise or(|):%d",a|b);
	printf("\nbit wise not(~):%d",~a);
	printf("\nbit wise left shift(<<):%d",a<<1);
	printf("\nbit wise right shift(>>):%d",a>>1);
	printf("\nbit wise x-or(^);%d",a^b);
}
