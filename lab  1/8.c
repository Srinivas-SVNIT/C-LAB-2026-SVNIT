//Q8  Time converter EARTH TAKES A PERIOD OF REVOLUTION OF 31558150 SECONDS .WRITE A C PROGRAM TO CONVERT THIS INTO NUMBER OF DAY,HOURS AND MINUTES
#include <stdio.h>
int main()
{
    //31558150s, 86400,
    long int days,hrs,mins,secs;
    days = 31558150/86400;
    hrs= (31558150%86400)/3600;
    mins= ((31558150%86400)%3600)/60;
    secs= (((31558150%86400)%3600)%60);
    printf("time %ld:%ld:%ld:%ld",days,hrs,mins,secs);
    return 0;
}