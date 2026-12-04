// Q31: Program to find sum of individual digits of a number
#include <stdio.h>

int main()
{
    long long n;
    int sum=0,digit;

    printf("Enter a number: ");
    scanf("%lld",&n);

    while(n!=0)
    {
        digit=n%10;

        if(digit<0)
            digit=-digit;

        sum+=digit;
        n/=10;
    }

    printf("Sum of digits = %d",sum);

    return 0;
}