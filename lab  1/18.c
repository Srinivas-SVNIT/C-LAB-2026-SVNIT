// Q18: Find maximum of three numbers using conditional operator
#include <stdio.h>

int main()
{
    int a1,a2,a3,max;

    printf("a1 = "); scanf("%d",&a1);
    printf("a2 = "); scanf("%d",&a2);
    printf("a3 = "); scanf("%d",&a3);

    max = (a1>=a2) ?
          ((a1>=a3)?a1:a3) :
          ((a2>=a3)?a2:a3);

    printf("Maximum = %d",max);

    return 0;
}