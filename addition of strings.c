#include<stdio.h>
#include<string.h>
int main()
{
	char x[10]="good";
	char y[10]="morning";
	strcat(x,y);
	printf("%s",x);
	printf("%s",y);
	printf("%s",x);
}

