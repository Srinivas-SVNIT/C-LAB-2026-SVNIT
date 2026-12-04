#include <stdio.h>

int isPal(int n)
{
    int original = n, rev = 0, rem;
    if(n < 0)
        return 0;

    while(n > 0)
    {
        rem = n % 10;
        rev = rev * 10 + rem;
        n /= 10;
    }
    return original == rev;
}

int main()
{
    int n;

    printf("Enter an integer: ");
    scanf("%d", &n);

    if(isPal(n))
        printf("%d is a palindrome.", n);
    else
        printf("%d is not a palindrome.", n);

    return 0;
}