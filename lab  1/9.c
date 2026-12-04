//Q9  Time converter: PROGRAM TO READ TIME IN HR,MIN,SEC AND CONVERT IT INTO TOTAL SECOND. 
#include <stdio.h>
int main()
{
    long int days,hrs,mins,secs;
    printf("int days:");scanf("%ld",&days);
    printf("int hours:");scanf("%ld",&hrs);
    printf("int minutes:");scanf("%ld",&mins);
    printf("int seconds:");scanf("%ld",&secs);
    printf("total time =%ld seconds", days*86400+hrs*3600+mins*60+secs);
    return 0;
}
