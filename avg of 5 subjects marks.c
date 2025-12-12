//avg of 5 subjects
#include<stdio.h>
int main()
{
	int tel,ehg,mat,sce,soc;
	int total;
	float avg;
	printf("enter 5 subjects marks");
	scanf("%d%d%d%d%d",&tel,&ehg,&mat,&sce,&soc);
	total=tel+ehg+mat+sce+soc;
	avg=total/5;
	printf("avg:%.2f",avg);
}
