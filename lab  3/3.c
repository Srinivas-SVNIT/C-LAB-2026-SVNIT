//Q3
#include<stdio.h>

int main()
{
	int a[2][10];
	printf("Enter elements for the first row: a={\n");
	for (int i = 0;i < 10;i++)
	{
		scanf("%d", &a[0][i]);
	}
	printf("}\nEnter elements for the second row: b={\n");
	for (int i = 0;i < 10;i++)
	{
		scanf("%d", &a[1][i]);
	}
	printf("}\n\nthus the matrix looks like:\n");
	for (int i = 0;i < 2;i++)							//Original Matrix
	{
		if(i==0)
			printf("a = {");
		else
			printf("b = {");
		for(int j = 0;j < 10;j++)
		{
			printf("%d ", a[i][j]);
		}
		printf("}\n");
	}
	printf("\n\n\nTHE SWAPPED MATRIX IS:\n");
	for(int i=0;i < 2;i++)								//Swapper
	{
		for(int j=0;j < 10;j++)
		{
			a[1][j] = a[1][j] + a[0][j];
			a[0][j] = a[1][j] - a[0][j];
			a[1][j] = a[1][j] - a[0][j];
		}
	}
	for (int i = 1;i >= 0;i--)							//Printing the swapped matrix
	{
		if (i == 0)
			printf("a = {");
		else
			printf("b = {");
		for (int j = 0;j < 10;j++)
		{
			printf("%d ", a[i][j]);
		}
		printf("}\n");
	}
	return 0;
}