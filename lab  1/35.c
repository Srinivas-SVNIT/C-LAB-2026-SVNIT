//35
#include<stdio.h>
int check(int n)
{
	int sum=0;
	while((n/10)!=0)
	{
		sum=sum+(n%10);
		n=n/10;
	}
	sum=sum+n;
    n=sum;
	if((n/10)==0) 
    {
    	return sum;
    }
    check(n);
}
int main()
{
	int N;
	printf("N=\t"); scanf("%d", &N);
	printf("The sum of all the digits is %d", check(N));
	return 0;
}