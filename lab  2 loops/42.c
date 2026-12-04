//assignment 2 42
#include<stdio.h>

int main()
{
	int n = 4;
	for (int i = 1, k=0;i < 2*n;i++)
	{
		if (i <= n)
		{
			k = i;
		}
		if (i > n)
		{
			k = n - (i - n);
		}
			for (int j = 1;j < 2 * n;j++)
			{
				if(j>=n-k+1&&j<=n+k-1)
				{
					printf("*");
				}
				else
				{
					printf(" ");
				}
			}
			printf("\n");
	}
	return 0;
}