//Question number 5. IoP Assignment 1: PROGRAM TO SWAP TO VARIABLES USING THIRD VARIABLE
#include <stdio.h>
int main() {
int a,b,c;
printf("int a=");
scanf("%d", &a);
printf("int b=");
scanf("%d", &b);
c=a;	a = b;	b = c;
printf("a=%d\tb=%d",a,b);
return 0;
}