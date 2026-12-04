//25 table generator
#include<stdio.h>
int main(){
	int n,u,l;
	printf("This is a table generator,\n\twhich integer table do you want?\n");
	scanf("%d",&n);
	printf("\nSet the lower and the upper limit of table-");
	printf("Upper limit:\t");	scanf("%d",&u);
	printf("Lower limit:\t");	scanf("%d",&l);
	for(int i=l;i<=u;i++)
	{
		printf("\n%d X %d = %d",n,i,n*i);
	}
	return 0;
}