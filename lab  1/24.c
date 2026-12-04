//24
#include<stdio.h>
#include <math.h>
int main()
{
	double x,y;int N;
	printf("\t1+x\twhere n=1\n1+x/n\twhere n=2\nY(x,n)=1+x^n\twhere n=3\n\t1+nx\twhere n>3 or n<1\n");
	printf("X= ");	scanf("%lf",&x);
	printf("N= ");	scanf("%d",&N);
	switch(N){
	case 1:
	y=1+x;
	break;
	case 2:
	y=1+x/N;
	break;
	case 3:
	y=1+pow(x,N);
	break;
	default:
	y=1+N*x;
	}
	printf("perfect, for the given x and n the value of y is\t%lf",y);
	return 0;
}