// Q19: Write a function to generate and print the first N Fibonacci numbers.

#include <stdio.h>
void fibonacci(int n)
{
    int a = 0, b = 1, c;

    for(int i = 1; i <= n; i++)
    {
        printf("%d ", a);
        c = a + b;
        a = b;
        b = c;
    }
}

int main()
{
    int n;
    printf("Enter N: ");
    scanf("%d", &n);
    fibonacci(n);
    return 0;
}