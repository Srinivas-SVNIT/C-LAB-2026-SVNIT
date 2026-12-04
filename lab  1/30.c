// Q30: Program to reverse a given number
#include <stdio.h>

int main()
{
    int n,temp,digit;
    long long rev=0;

    printf("Enter a number: ");
    scanf("%d",&n);

    temp=n;

    if(temp<0)
        temp=-temp;

    while(temp!=0){
        digit=temp%10;
        rev=rev*10+digit;
        temp/=10;
    }

    if(n<0)
        rev=-rev;

    
    
    
    
        printf("Reverse of %d is %lld",n,rev);

    return 0;
}
