// Q25: Write a function to read a character and check whether it is vowel or not.

#include <stdio.h>

int isVowel(char ch)
{
    if(ch == 'a' || ch == 'e' || ch == 'i' ||
       ch == 'o' || ch == 'u' || ch == 'A' ||
       ch == 'E' || ch == 'I' || ch == 'O' ||
       ch == 'U')
        return 1;

    return 0;
}

int main()
{
    char ch;

    printf("Enter a character: ");
    scanf(" %c", &ch);

    if(isVowel(ch))
        printf("Vowel");
    else
        printf("Not a vowel");

    return 0;
}