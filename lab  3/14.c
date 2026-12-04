//occurence
#include <stdio.h>
int countn(int a[],int size,int n)
{
    int count=0;
    for(int i=0;i<size;i++)
    {
        if(n==*(a+i))
        {
            count++;
        }
    }
    return count;
}

int main()
{
    int arr[10]={1,2,0,1,2,0,1,2,0,1}, target;
    printf("target is =");
    scanf("%d",&target);
    printf("the number of target count is %d",countn(arr,sizeof(arr)/sizeof(int),target));
    return 0;
}