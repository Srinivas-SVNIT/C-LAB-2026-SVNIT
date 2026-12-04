#include<stdio.h>
//write a program to copy one array into another array in reverse order

int main()
{
    int srce[100], targ[100];
    int* p = &srce[0];
    for(int i=100; i>0; i--)
    {
        targ[i]=*(p+i);
    }
    return 0;
}