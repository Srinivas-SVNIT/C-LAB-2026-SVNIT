//17> PROGRAM TO READ THREE NOS. AND PRINT MAX USING LOGICAL OPERATOR.(&&) 
#include<stdio.h>
int main()
{
	int a1,a2,a3;
	printf("\na1 =\t"); scanf("%d", &a1);
	printf("\na2 =\t"); scanf("%d", &a2);
	printf("\na3 =\t"); scanf("%d", &a3);
	if(a1>a2&&a1>a3)
	{
		printf("the maximum is %d",a1);
	}
	else if(a2>a1&&a2>a3)
	{
		printf("the maximum is %d",a2);
	}
	else if(a3>a2&&a3>a1)
	{
		printf("the maximum is %d",a3);
	}
	else printf("Can not decide");
	return 0;
}