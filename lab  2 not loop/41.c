//41
#include<stdio.h>
int main()
{
	int n;
	printf("n=\t");
	scanf("%d",&n);
	printf("the factors of n are thus\n");
	for(int i=1;i<=n;i++)
	{
		if((n%i)==0) printf("%d\t",i);
	}
	return 0;
}