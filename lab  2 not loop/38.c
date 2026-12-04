//38
#include<stdio.h>
int main()
{
	int n;
	printf("N=\t");
	scanf("%d", &n);
	for(int i=1;i<=n;i++)
	{
		printf("%d,",i*i);
	}
	return 0;
}