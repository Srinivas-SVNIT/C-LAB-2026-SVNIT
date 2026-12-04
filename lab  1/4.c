// Question 4: `F to `C
#include<stdio.h>

int main(){
	float F, C;
	printf("Fahrenheit to Celsius converter.\nEnter Temperature in fahreinheit:");
	scanf("%f",&F);
	C=(5.0/9.0)*(F-32);
	printf("The celcius temperature is -> %2.2f",C);
	return 0;
}	