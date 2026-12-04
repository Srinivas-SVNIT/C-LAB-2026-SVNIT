//calculate the square and cube of number using pointer of variable containing the number
#include <stdio.h>

int main()
{
    int n;
    int* p=&n;
    scanf("%d",p);
    const int N=n;
    //square
    *p= (*p)*(*p);
    printf("\nthe square is= %d", *p);
    *p=*p**p/N;
    printf("\nthe cube is =  %d", *p);
    return 0;
}