//26>>PROGRAM TO PRINT SUM OF ALL ODD AND EVEN NO B/W  1 TO N
#include<stdio.h>
int main()
{
	int n,o=0,e=0;
	printf("N= ");	scanf("%d",&n);
	for(int i=1;i<=n;i++)
	{
		if(i%2==0) e=e+i;
		else o=o+i;
	}
	printf("The sum of even numbers = %d\nThe sum of odd numbers = %d",e,o);
	return 0;
	
}