// Q29: Program to check whether a number is palindrome or not
#include <stdio.h>

int main()
{
    int n,temp,rev=0;
    printf("Enter a number: ");    scanf("%d",&n);
    if(n<0){
        printf("Not a palindrome");
        return 0;
    }
    temp=n;
    while(temp!=0){
        rev=rev*10+temp%10;
        temp/=10;
    }

    if(rev==n)
        printf("%d is a palindrome",n);
    else
        printf("%d is not a palindrome",n);

    return 0;
}