//38
#include<stdio.h>
int main()
{
	printf("hi\n");
	for (int i = 0;i < 5;i++)
	{
		printf("\t");
		for (int j = 0;j <= 9;j++)
		{
			if (j < 4 - i || j > 4 + i) { printf(" "); }
			while(j >= 4 - i&&j <= 4 + i) {
				printf("*");
				j++;
			}
		}
		printf("\n");
	}
	return 0;
}