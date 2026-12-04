#include<stdio.h>
int main()
{
	//A=65
	char ch = 'A';
	printf("Begin\n");
	for (int i = 1;i <= 5;i++) {
		for (int j = 1;j <= i;j++) {
			printf("%c", ch);
			ch++;
		}
		ch = ch - i;
		printf("\n");
	}
}