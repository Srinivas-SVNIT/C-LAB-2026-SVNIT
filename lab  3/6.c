//Q6
#include<stdio.h>

int main()
{
	int arr[10], rev[10];
	for(int i = 0; i < 10; i++)
	{
		scanf("%d", &arr[i]);
	}
	for(int i = 0; i < 10; i++)
	{
		rev[i] = arr[9 - i];
	}
	printf("-org arr-\t-rev arr-\n");
	for(int i = 0; i < 10; i++)
	{
		printf("-   %d   -\t-   %d   -\n", arr[i], rev[i]);
	}
	return 0;
}