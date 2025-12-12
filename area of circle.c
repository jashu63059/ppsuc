//area of circle
#include<stdio.h>
int main()
{
	int r;
	float pie,area;
	printf("enter radius value");
	scanf("%d",&r);
	printf("enter pie value");
	scanf("%f",&pie);
    area=pie*r*r;
	printf("%.2f",area);
}
