//find the big in list on n int
#include <stdio.h>
int main()
{
    int a[100], n, max;
    int *p;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    printf("Enter array elements:\n");
    for(int i=0; i<n; i++)
        scanf("%d", &a[i]);
    p = a;
    max = *p;
    for(int i=1; i<n; i++)
    {
        if(*(p+i) > max)
            max = *(p+i);
    }
    printf("Biggest element = %d", max);
    return 0;
}
