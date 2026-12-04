// Q26: Write a function to read a line of text and find out length of string.

#include <stdio.h>

int strLength(char s[])
{
    int i = 0;

    while(s[i] != '\0')
        i++;

    return i;
}

int main()
{
    char s[200];

    printf("Enter a line of text: ");
    scanf(" %[^\n]", s);

    printf("Length = %d", strLength(s));

    return 0;
}