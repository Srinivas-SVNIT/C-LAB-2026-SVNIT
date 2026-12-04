//Q5 bubble sort
#include<stdio.h>

int main()
{
	int n;
	scanf("%d", &n);
	int arr[100]; // Assuming maximum 100 elements
	for (int i = 0; i < n; i++)
	{
		scanf("%d", &arr[i]);
	}
	//now sorting begins
	for (int i = 0; i < n; i++)
	{
		for (int j = 0;j < i;j++)
		{
			if(arr[j] < arr[i])
			{
				int temp = arr[i];
				arr[i] = arr[j];
				arr[j] = temp;
			}
		}
	}
	//display sorted array
	for (int i = 0; i < n; i++)
	{
		printf("%d ", arr[i]);
	}
	return 0;
}