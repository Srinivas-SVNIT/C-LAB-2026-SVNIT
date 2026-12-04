//15>> even or odd

#include <stdio.h>

int func(int n)
{
    if(n%2==0) return 1;
    return 0;
}

int main()
{
    int n;
    printf("Even odd checker function for integers only:\noperator:");
    scanf("%d",&n);
    if(func(n)){
    printf("\nEVEN");
    } 
    else{
        printf("\nODD");
    }
    return 0;
}