//40
#include<stdio.h>
int main()
{
	int n=0, sum=0;
	while(n>=0)
	{
		sum=sum+n;
		printf("\nenter a number:\t");
		scanf("%d",&n);
	}
	printf("the sum of the positive numbers entered so far is:\t%d",sum);
	return 0;
}