//Q4 Selection sort
#include<stdio.h>

int main()
{
	int n;
	scanf("%d", &n);
	int arr[100]; // Assuming maximum 100 elements
	for(int i = 0; i < n; i++)
	{
		scanf("%d", &arr[i]);
	}
	//now sorting begins
	for (int i = 0; i < n-1; i++){
	    int min = i;

    	for (int j = i+1; j < n; j++)
    	{
        	if (arr[j] < arr[min])
    	        min = j;
	    }

    	int temp = arr[i];
    	arr[i] = arr[min];
    	arr[min] = temp;
	}
	//display sorted array
	for (int i = 0; i < n; i++)
	{
		printf("%d ", arr[i]);
	}
	return 0;
}