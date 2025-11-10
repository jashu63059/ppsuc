#include<stdio.h>
int main()
{
	char op;
	int a,b;
	printf("enter operator(+,-,*,/,%):");
	scanf("%c",&op);
	printf("enter two values:");
	scanf("%d%d",&a,&b);
	switch(op)
	{
		case'+':
		printf("addition is selected\n");
		printf("%d+%d=%d",a,b,a+b);
		break;
		case'-':
		printf("subract is selected\n");
		printf("%d-%d=%d",a,b,a-b);
		break;
		case'*':
		printf("multiply is selected\n");
		printf("%d*%d=%d",a,b,a*b);
		break;
		case'/':
		printf("divided is selected\n");
		printf("%d/%d=%d",a,b,a/b);
		break;
		case'%':
		printf("modulus is selected\n");
		printf("%d%%d=%d",a,b,a%b);
		break;
		default:
		printf("your operator is wrong selected");
	}
}
