//Assignment3 Q2
// program to read 2 arrays of 10 integers and store addition of corresponding elements in a third array and display the result.

#include<stdio.h>

int main()
{
	int arr[3][10];
	printf("Enter 10 integers for the first array:\n");
	for (int i = 0; i < 10; i++)
	{
		scanf("%d", &arr[0][i]);
	}
	printf("Enter 10 integers for the second array:\n");
	for (int i = 0; i < 10; i++)
	{
		scanf("%d", &arr[1][i]);
		arr[2][i] = arr[0][i] + arr[1][i];
	}
	printf("The sum of corresponding elements is:\n");
	for (int i = 0; i < 10; i++)
	{
		printf("%d ", arr[2][i]);
	}

	return 0;
}