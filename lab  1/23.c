//23 make user define power function
#include<stdio.h>
float exp(int b, int p)
{
	float res = 1;
	if(p==0)
		return 1;
	for (int i = 1; i <= p; i++)
	{
		res = res * b;
	}
	return res;
}

int main()
{
	int b, p;
	float res = 1;
	printf("base(integer) = ");	scanf("%d", &b);
	printf("power(integer) = ");	scanf("%d", &p);
	res = exp(b, p);
	if (p < 0) {
		p = -p;
		res = 1 / exp(b, p);
	}
	printf("%f is the power of %d on %d", res, p, b);
	return 0;
}