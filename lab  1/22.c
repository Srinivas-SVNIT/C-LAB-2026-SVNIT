// Q22: Calculate factorial of a number
#include <stdio.h>

int main()
{
    int n;
    long long fact=1;
    printf("N = ");    scanf("%d",&n);
    if(n<0){
        printf("Factorial is not defined for negative integers");
        return 0;
    }
    for(int i=1;i<=n;i++){
        fact=fact*i;
    }
    printf("Factorial of %d is %lld",n,fact);
    return 0;
}