//40
#include<stdio.h>
int main() {
	for (int i = 1, p= 1;i <= 5;i++)
	{
		for (int j = 1;j <= 5;j++)
		{
		(j == p)?printf("1"):printf("0");
	
		}
		p++;
		printf("\n");
	}
}