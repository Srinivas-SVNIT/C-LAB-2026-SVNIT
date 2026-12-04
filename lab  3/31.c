// Q31: Write a program to compare two strings without using string.h.

#include <stdio.h>

int main()
{
    char s1[100], s2[100];
    int i = 0;

    printf("Enter first string: ");
    scanf(" %[^\n]", s1);

    printf("Enter second string: ");
    scanf(" %[^\n]", s2);

    while(s1[i] == s2[i] && s1[i] != '\0')
        i++;

    if(s1[i] == s2[i])
        printf("Strings are equal");
    else if(s1[i] > s2[i])
        printf("First string is greater");
    else
        printf("Second string is greater");

    return 0;
}