// Q28: Check whether a number is Armstrong or not
#include <stdio.h>
#include <math.h>

int dig(int n)
{
    int count=0;

    if(n==0)
        return 1;
		
    while(n!=0){
        count++;
        n/=10;
    }
    return count;
}

int main()
{
    int n,temp,sum=0,digit,ex;
    printf("Enter a number: ");    scanf("%d",&n);
    if(n<0){
        printf("Negative numbers are not Armstrong numbers.");
        return 0;
    }
    ex=dig(n);
    temp=n;
    while(temp!=0)
    {
        digit=temp%10;
        sum+=(int)pow(digit,ex);
        temp/=10;
    }

    if(sum==n)
        printf("%d is an Armstrong number.",n);
    else
        printf("%d is not an Armstrong number.",n);

    return 0;
}