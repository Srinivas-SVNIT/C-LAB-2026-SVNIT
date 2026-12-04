//Question number 6. IoP Assignment 1:PROGRAM TO SWAP TWO VARIABLES WITHOUT USING THIRD VARIABLE
#include <stdio.h>
int main() {
int a,b;
printf("int a=");
scanf("%d", &a);
printf("int b=");
scanf("%d", &b);
a=b-a;
b=b-a;
a=a+b;
printf("a=%d\tb=%d",a,b);
return 0;
}