// Q28: Write a program to calculate length of a string.

#include <stdio.h>

int main()
{
    char s[100];
    int i = 0;

    printf("Enter a string: ");
    scanf(" %[^\n]", s);

    while(s[i] != '\0')
        i++;

    printf("Length = %d", i);

    return 0;
}