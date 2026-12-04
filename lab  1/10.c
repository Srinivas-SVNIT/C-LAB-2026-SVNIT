//10>to find the cutoff mark of a student

#include<stdio.h>

int main()
{
	float M,P,C,E,CM;
	printf("Enter the marks acquired in the following subjects\n");
	printf("Maths");
	scanf("%f",&M);
	printf("Physics");
	scanf("%f",&P);
	printf("Chemistry");
	scanf("%f",&C);
	printf("Entrance");
	scanf("%f",&E);
	CM=M/2+P/2+C/2+E;
	printf("The cut-off marks for the student is -- %f",CM);
	return 0;
}