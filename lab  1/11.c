//11> Total seconds into Hr Min Sec
#include<stdio.h>
int main()
{
	int total, hr, min, s;
	printf("Type the total amount of seconds (integer):\n");
	scanf("%d",&total);
	hr = total/3600;
	min = (total%3600)/60;
	s = total%60;
	printf("\n|%d:%d:%d|",hr,min,s);
	return 0;
}