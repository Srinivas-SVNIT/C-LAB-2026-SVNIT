//Check if palindrome
#include <stdio.h>
#include<string.h>

void revstr(char s[])
{
    int i=0,l=strlen(s);
    char temp[l+1];
    strcpy(temp ,s);
    while(temp[i]!='\0')
    {
        s[i]=temp[l-i-1];
        i++;
    }
    s[l]='\0';
}

int main()
{
    char tar[100], rev[100];
    printf("Type a string of max 100 letters\n(press enter key to exit)\n------\n");
    scanf("%99[^\n]", tar);
    strcpy(rev,tar);
    revstr(tar);
    if(strcmp(tar,rev)==0)
    {
        printf("the string is a palindrome. %d",strcmp(tar,rev));
    }
    else {
        printf("the string is not a palindrome. %d",strcmp(tar,rev));
    }
    return 0;
}