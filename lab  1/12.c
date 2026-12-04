//12> print ascii code of any particular character allowed by C
#include<stdio.h>
int main()
{
	char ch;
	printf("Type any particular character:\t");
	scanf("%c",&ch);
	printf("the ascii code of the character - %c - is %d",ch,ch);
	return 0;
}