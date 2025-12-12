#include<stdio.h>
int main()
{
	char msg[100],a[100];
	int k;
	printf("enter any string :");
	scanf("%s",&msg);
	strcpy(a,msg);
	strrev(a);
	k=strcmp(a,msg);
	if(k==0)
	{
		printf("yes");
	}
	else
	{
		printf("no");
    }
}
