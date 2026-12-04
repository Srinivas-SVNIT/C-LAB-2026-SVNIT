// Q34: Program to print Fibonacci series (0,1,1,2,3...)
#include <stdio.h>

int main()
{
    int n;
    long long a=0,b=1,c;

    printf("Enter the number of terms (1-93): ");
    scanf("%d",&n);

    if(n<1 || n>93)
    {
        printf("Enter a number between 1 and 93");
        return 0;
    }

    printf("Fibonacci series:\n");

    for(int i=1;i<=n;i++)
    {
        printf("%lld ",a);

        if(i<n)
        {
            c=a+b;
            a=b;
            b=c;
        }
    }

    return 0;
}
