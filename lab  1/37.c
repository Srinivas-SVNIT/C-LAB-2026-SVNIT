//37
#include<stdio.h>
int main()
{
	int n;
	printf("N=\t"); scanf("%d", &n);
	for(int i=1;(i*2)<=n;i++)
	{
		printf("%d,",i*2);
	}
	return 0;
}