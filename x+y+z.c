#include<stdio.h>
int main()
{
	int A[2][2],B[2][2],C[2][2],i,j,r1,c1,r2,c2,k;
	printf("enter no.of elements in A");
	scanf("%d%d",&r1,&c1);
	printf("enter no.of elements in B");
	scanf("%d%%d",&r2,&c2);
	if(c1!=r2)
	{
		printf("multiplication not possible");
	}
	else
	{
		print("enter elements of A");
		for(i=0;i<r1;i++)
		{
			for(j=0;j<c1;j++)
			{
				scanf("%d",&A[i][j]);
			}
		}
		printf("enter elements of B");
		for(i=0;i<r2;i++)
		{
			for(j=0;j<c2;j++)
			{
				scanf("%d",&B[i][j]);
			}
		}
		printf("multiplication (A*B) of matrix is ");
		for(i=0;i<r1;i++)
		{
			for(j=0;j<c2;j++);
			{
				C[i][j]=0;
			for(k=0;k<c1;k++)
			{
				C[i][j]=C[i][j]+A[i][k]*B[k][j];
			}
			}
		}
		for(i=0;i<r1;i++)
		{
			for(j=0;j<c2;j++)
			{
				printf("%d ",C[i][j]);
			}
		}
	}
}


