#include<stdio.h>
int main()
{
	char a[10];
	printf("your string");
	scanf("%s",&a);
	strrev(a);
	printf("your string is %s\n",a);
	return 0;
}
