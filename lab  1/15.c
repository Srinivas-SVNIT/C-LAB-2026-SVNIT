//15>
//read marks of 5 sub and mention div
#include<stdio.h>
int main()
{
	int s1,s2,s3,s4,s5,G;
	printf("the marks of the subjects out of 100 (integers)----");
	printf("\nS1:\t");	scanf("%d",&s1);
	printf("\nS2:\t");	scanf("%d",&s2);
	printf("\nS3:\t");	scanf("%d",&s3);
	printf("\nS4:\t");	scanf("%d",&s4);
	printf("\nS5:\t");	scanf("%d",&s5);
	G=(s1+s2+s3+s4+s5)/5;
	if(G>=0)
	{
		if(G>50)
		{
			if(G>60)
			{
				if(G>70)
				{
						if(G>80)
						{
							if(G>90)
							{
								if(G>100) printf("liar!"); 
								else printf("A");
							}
							else printf("B");
						}
					else printf("C");
				}
				else printf("D");
			}
			else printf("E");
		}
		else printf("Failed");
	}
	return 0;
}