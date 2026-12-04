// Q33: Program to find maximum and minimum from N numbers
#include <stdio.h>

int main()
{
    int n;
    long long num,max,min;

    printf("Enter the number of elements: ");
    scanf("%d",&n);

    if(n<=0)
    {
        printf("Invalid number of elements");
        return 0;
    }

    printf("Enter number 1: ");
    scanf("%lld",&num);

    max=min=num;

    for(int i=2;i<=n;i++)
    {
        printf("Enter number %d: ",i);
        scanf("%lld",&num);

        if(num>max)
            max=num;

        if(num<min)
            min=num;
    }

    printf("Maximum = %lld\n",max);
    printf("Minimum = %lld",min);

    return 0;
}