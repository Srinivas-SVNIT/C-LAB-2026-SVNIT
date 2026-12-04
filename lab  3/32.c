// Q32: Write a program to reverse a string without using string.h.

#include <stdio.h>

int main()
{
    char s[100], temp;
    int i = 0, j;

    printf("Enter a string: ");
    scanf(" %[^\n]", s);

    while(s[i] != '\0')
        i++;

    j = i - 1;

    for(i = 0; i < j; i++, j--)
    {
        temp = s[i];
        s[i] = s[j];
        s[j] = temp;
    }

    printf("Reversed string: %s", s);

    return 0;
}