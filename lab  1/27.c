//27>>PROGRAM TO CHECK WHETHER A NO IS PRIME OR NOT.
#include <stdio.h>

int notprime(int n)
{
    for(int i=2;i*i<=n;i++)
    {
        if(n%i==0)
        {
            return 1;
        }
    }
    return 0;
}

int main()
{
    int tar;
    printf("type the number you want to check for prime:");
    scanf("%d", &tar);
    if(notprime(tar)){
        printf("it is not a prime number.");
    }
    else{
        printf("it is not prime number.");
    }
    return 0;
}