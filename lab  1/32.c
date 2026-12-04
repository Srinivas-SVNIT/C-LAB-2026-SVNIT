// Q32: Program to find maximum and second maximum from N numbers
#include <stdio.h>

int main()
{
    int n;
    long long num,max,second;
    int found=0;

    printf("Enter the number of elements: ");
    scanf("%d",&n);

    if(n<2)
    {
        printf("At least two numbers are required");
        return 0;
    }

    printf("Enter number 1: ");
    scanf("%lld",&max);

    for(int i=2;i<=n;i++)
    {
        printf("Enter number %d: ",i);
        scanf("%lld",&num);

        if(num>max)
        {
            second=max;
            max=num;
            found=1;
        }
        else if(num<max)
        {
            if(!found || num>second)
            {
                second=num;
                found=1;
            }
        }
    }

    printf("Maximum = %lld\n",max);

    if(found)
        printf("Second maximum = %lld",second);
    else
        printf("Second maximum does not exist");

    return 0;
}