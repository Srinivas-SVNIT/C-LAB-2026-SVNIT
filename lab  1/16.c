//16> max of 3
#include<stdio.h>
int main()
{
	int a1,a2,a3;
	printf("\na1 =\t"); scanf("%d", &a1);
	printf("\na2 =\t"); scanf("%d", &a2);
	printf("\na3 =\t"); scanf("%d", &a3);
	if(a1>=a2 && a1>=a3)
    printf("Maximum = %d",a1);
	else if(a2>=a1 && a2>=a3)
    printf("Maximum = %d",a2);
	else
    printf("Maximum = %d",a3);
	return 0;
}