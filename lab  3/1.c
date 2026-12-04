//Assignment 3
//1
#include<stdio.h>
int main() {
	int n, top1=0, top2=0;
	scanf("%d", &n);
	int arr[n];
	for (int i = 0; i < n; i++) {
		scanf("%d", &arr[i]);
		if (arr[i] > top1) {
			top2 = top1;
			top1 = arr[i];
		} else if (arr[i] > top2) {
			top2 = arr[i];
		}
	}
	printf("Top 1: %d\n", top1);
	printf("Top 2: %d\n", top2);
}