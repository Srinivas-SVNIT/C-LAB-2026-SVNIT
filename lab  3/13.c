//13
#include <stdio.h>
int main()
{
    int ar[10]={12,343,52,326,32,65,365,65325,63256,86}, tar;
    scanf("%d",&tar);
    for(int i=0;i<10;i++)
    {
        if(tar==ar[i])
        {
            printf("\ntarget is in the array at %d position.\n",i+1);
            return 0;
        }
    }
    printf("target is not in the array.");
    return 0;
}