//write a program to copy element of one array to another array using pointers
#include<stdio.h>

int main()
{
    int srce[100], targ[100];
    int* p = &srce[0];
    for(int i=0; i<100; i++)
    {
        *(p+i)=targ[i];
    }
    return 0;
}