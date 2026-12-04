//20 PROGRAM WHICH WILL WORK LIKE A SIMPLE CALCULATOR USING SWITCH-CASE.
#include<stdio.h>
int main()
{
	int op, a, b;
	printf("This is a 2 input calculator");
	printf("a= "); scanf("%d",&a);
	printf("b= "); scanf("%d",&b);
	scanf("%d",&op);
	switch(op)
	{
	case 1:
	printf("a+b=%d",a+b);
	break;
	case 2:
	printf("a-b=%d",a-b);
	break;
	case 3:
	printf("a*b=%d",a*b);
	break;
	case 4:
	printf("a/b=%d",a/b);
	break;
	default:
	printf("use valid operation");
	}
	return 0;
	
}