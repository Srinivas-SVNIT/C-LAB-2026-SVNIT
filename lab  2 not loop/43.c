//43
#include<stdio.h>
int main()
{
	float sales, com;
	printf("What is the gross sales made by you?\nRs.");
	scanf("%f",&sales);
	if(sales<=500) com=(sales*0.05);
	else if(sales>500&&sales<=2000) com=35+((sales-500)*0.1);
	else if(sales>2000&&sales<=5000) com=185+((sales-2000)*0.12);
	else if(sales>5000) com=(sales*0.125);
	printf("OK, so your total commission is Rs.%.2f",com);
}