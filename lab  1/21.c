// Q21: Arithmetic operations using switch-case (character cases)
#include <stdio.h>

int main()
{
    int a,b;
    char op;
    printf("This is a 2 input calculator\n");
    printf("a = ");    scanf("%d",&a);
    printf("b = ");    scanf("%d",&b);
    printf("Enter operator (+,-,*,/): ");    scanf(" %c",&op);
    switch(op)
    {
        case '+':
            printf("a+b = %d",a+b);
            break;
        case '-':
            printf("a-b = %d",a-b);
            break;
        case '*':
            printf("a*b = %d",a*b);
            break;
        case '/':
            if(b==0)
                printf("Division by zero is undefined");
            else
                printf("a/b = %.2f",(float)a/b);
            break;
        default:
            printf("Invalid input");
    }

    return 0;
}