//question 2: PROGRAM TO READ MARKS OF FIVE SUBJECT OF A STUDENT AND CALCULATE TOTAL AND PERCENTAGE. 
#include <stdio.h>

int main()
{
	int s1,s2,s3,s4,s5;
    printf("the marks are out of 100 (integer marks)\nSub1\t");
    scanf("%d",&s1);
    printf("Sub2\t");
    scanf("%d",&s2);
    printf("Sub3\t");
    scanf("%d",&s3);
    printf("Sub4\t");
    scanf("%d",&s4);
    printf("Sub5\t");
    scanf("%d",&s5);
    printf("\nTotal=%d\nPercentage=%.2f",s1+s2+s3+s4+s5,(float)(s1+s2+s3+s4+s5)*100/500);
    return 0;
}