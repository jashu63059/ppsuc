#include<stdio.h>
int main()
{
	int n,rev=0,rem,temp;
	printf("enter n value");
	scanf("%d",&n);
	temp=n;
	while(n!=0)
	{
		rem=n%10;
		rev=rev*10+rem;
		n=n/10;
	}
	     if(rev==temp)
	{
		       printf("%d is palindrome",temp);
	}
	         else
	{
		printf("%d is not palindrome",temp);
	}
}
