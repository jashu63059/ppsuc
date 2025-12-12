//greatest number
#include<stdio.h>
int main()
{
	int a,b,c,num;
	printf("enter numbers");
	scanf("%d%d%d",&a,&b,&c);
	num=(a>b)?((a>c)?a:c):((b>c)?b:c);
	printf("num=%d",num);
}
