#include <stdio.h>

int isArmstrong(int n)
{
    int original = n, sum = 0, rem, digits = 0;

    if(n < 0)
        return 0;

    int temp = n;

    do
    {
        digits++;
        temp /= 10;
    } while(temp != 0);

    temp = n;

    while(temp > 0)
    {
        rem = temp % 10;

        int power = 1;
        for(int i = 0; i < digits; i++){
            power *= rem;
        }
        sum += power;
        temp /= 10;
    }
    return sum == original;
}

int main()
{
    int n;
    printf("Enter an integer: ");
    scanf("%d", &n);
    if(isArmstrong(n))
        printf("%d is an Armstrong number.", n);
    else
        printf("%d is not an Armstrong number.", n);

    return 0;
}