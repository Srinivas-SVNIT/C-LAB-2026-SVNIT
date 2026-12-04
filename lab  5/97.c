// Q97: Write a C program to count the number of vowels in a string using pointer.

#include <stdio.h>

int main()
{
    char str[200];
    char *ptr;
    int count = 0;

    printf("Enter a string: ");
    scanf(" %199[^\n]", str);

    ptr = str;

    while(*ptr != '\0')
    {
        if(*ptr == 'a' || *ptr == 'e' || *ptr == 'i' ||
           *ptr == 'o' || *ptr == 'u' || *ptr == 'A' ||
           *ptr == 'E' || *ptr == 'I' || *ptr == 'O' ||
           *ptr == 'U')
        {
            count++;
        }

        ptr++;
    }

    printf("Number of vowels = %d", count);

    return 0;
}