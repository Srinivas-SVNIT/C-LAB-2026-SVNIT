//Question 1: PROGRAM TO CALCULATE SIMPLE INTEREST
#include <stdio.h>

int main(){
    float p,r,t;
    printf("principal=");
    scanf("%f",&p);
    printf("\nrate=");
    scanf("%f",&r);
    printf("\ntime period=");
    scanf("%f",&t);
    printf("\nsimple interest=%.2f",(p*r*t)/100);
    return 0;
}