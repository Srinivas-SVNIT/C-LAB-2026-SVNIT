//44 electricity bill
#include<stdio.h>
int main()
{
	float unit, cost;
	int type;
	printf("How much electricity did you consume?");
	scanf("%f",&unit);
	if(unit>=0&&unit<=200) type=1;
	else if(unit>=201&&unit<=400) type=2;
	else if(unit>=401&&unit<=600) type=3;
	else if(unit>600) type=4;
	switch(type)
	{
	case1:
	cost=unit*0.5;
	break;
	case 2:
	cost=100+(unit-200)*0.65;
	break;
	case 3:
	cost=230+(unit-400)*0.80;
	break;
	case 4:
	cost=425+(unit-600)*1.25;
	break;
	default:
	printf("enter some valid value of units bruh...");
	}
	printf("okay so you have to pay... Rs%.2f",cost);
	return 0;
}