//14> check if it is Capital, Small, digit, symbol,

#include<stdio.h>
int main()
{
	char ch;
	scanf("%c",&ch);
	if(ch>='a' && ch <='z')
	{
		printf("small letter");
	}
	else if(ch>='A' && ch<='Z')
	{
		printf("It is capital letter");
	}
	else if(ch>='0' && ch<='9')
	{
		printf("it is a digit");
	}
	else
	{
		printf("it is a special symbol");
	}
	return 0;
}