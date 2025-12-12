// program to find length of string
#include<stdio.h>
void main()
{
	char s[20];
	int i,length=0;
	puts("enter string");
	gets(s);
	for(i=0;s[i]!='\n';i++)
	{
		length++;
	}
	printf("length is %d",length);
}
