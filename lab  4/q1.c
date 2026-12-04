//Program to find the length, copy, concatenate, compare, and reverse a string using predefined
#include <stdio.h>
//Find the length of the string
int strLen(char* a)
{
    int l =0;
    while(*(a+l)!='\0')
    {
        l++;
    }
    return l;
}
//concatenate two strings, add s2 to s1
void strCat(char *s1 , char* s2 )
{
    int l=strLen(s1);
    int u=strLen(s2),t=0;
    while(t<=u)
    {
      *(s1+t+l)=*(s2+t);
        t++;
    }
}
//copy source string to target string
void strCpy(char tar[], char srce[])
{
    int i=0;
    while(srce[i]!='\0')
    {
        tar[i]=srce[i];
        if(srce[i+1]=='\0')
        {
            tar[i+1]=srce[i+1];
        }
        i++;
    }
}
//Reverse target string
void revstr(char s[])
{
    int i=0,l=strLen(s);
    char temp[l+1];
    char* p= temp;
    strCpy(p ,s);
    while(temp[i]!='\0')
    {
        s[i]=temp[l-i-1];
        i++;
    }
    s[l]='\0';
}

int main()
{
    char a[100] = "Hi dude how are you";
    char b[100] ="\nnah dude I Ain't feeling that good";
    char c[100] = "Aaja Bhid le. desrever won s'tI";

    printf("%d", strLen(a));

    revstr(c);
    printf("%s",c);

    strCat(a,b);
    printf("%s",a);

    strCpy(a,b);
    printf("%s",a);

    return 0;
}