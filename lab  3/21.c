// Q21: Write a function to calculate NCR using factorial.

#include <stdio.h>

long long factorial(int n)
{
    long long fact = 1;

    for(int i = 1; i <= n; i++)
        fact *= i;

    return fact;
}

long long ncr(int n, int r)
{
    return factorial(n) / (factorial(r) * factorial(n-r));
}

int main()
{
    int n, r;

    printf("Enter N and R: ");
    scanf("%d %d", &n, &r);

    if(n < 0 || r < 0 || r > n)
    {
        printf("Invalid input");
    }
    else
    {
        printf("NCR = %lld", ncr(n, r));
    }

    return 0;
}